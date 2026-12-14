// 功能：percpu 分配主函数：校验大小/对齐、加锁查找 slot、必要时创建/扩展 chunk，失败报错返回。
// 名称：pcpu_alloc
// 地址：0xc0475e1c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int pcpu_alloc(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  bool bVar8;
  int iStack_44;
  uint uStack_3c;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];

  bVar7 = (~param_4 & 0x24000c0) != 0;
  uVar5 = param_1 + 1U & 0xfffffffe;
  param_4 = param_4 & 0x24000c0;
  iStack_34 = 0;
  if (param_2 < 2) {
    uStack_3c = 2;
    if (0x7fff < uVar5 - 1) goto LAB_c0476076;
  }
  else {
    bVar8 = 0xfff < param_2;
    if (param_2 < 0x1001) {
      bVar8 = 0x7fff < uVar5 - 1;
    }
    uStack_3c = param_2;
    if (bVar8) {
LAB_c0476076:
      warn_slowpath_fmt("mm/percpu.c",0x37b,
                        "illegal size (%zu) or align (%zu) for percpu allocation\n",uVar5,uStack_3c)
      ;
      return 0;
    }
  }
  if (param_4 == 0x24000c0) {
    mutex_lock(&DAT_c0818ba4);
  }
  piVar4 = _DAT_c0842474;
  disableIRQinterrupts();
  if ((param_3 == 0) || (_DAT_c0842474 == (int *)0x0)) {
LAB_c0475e8c:
    if (DAT_c0800928 == uVar5) goto LAB_c0475f72;
LAB_c0475e92:
    iVar1 = __pcpu_size_to_slot(uVar5);
    if (DAT_c080092c <= iVar1) goto LAB_c0475f7c;
    do {
      do {
        piVar4 = *(int **)(DAT_c0800930 + iVar1 * 8);
        if (piVar4 != (int *)(DAT_c0800930 + iVar1 * 8)) {
          do {
            if (uVar5 <= (uint)piVar4[3]) {
              iVar2 = pcpu_need_to_extend(piVar4,bVar7);
              if (iVar2 == 0) {
                iStack_44 = pcpu_alloc_area(piVar4,uVar5,uStack_3c,bVar7,&iStack_34);
                if (-1 < iStack_44) goto LAB_c0475efe;
              }
              else if (param_4 == 0x24000c0) {
                iVar1 = pcpu_extend_area_map(piVar4,iVar2);
                if (-1 < iVar1) goto LAB_c0475f66;
                pcVar3 = "failed to extend area map";
                goto LAB_c04760a4;
              }
            }
            piVar4 = (int *)*piVar4;
          } while (piVar4 != (int *)(DAT_c0800930 + iVar1 * 8));
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_c080092c);
LAB_c0475f7c:
      do {
        if (param_4 != 0x24000c0) goto LAB_c047604e;
        if (DAT_c0800930 + (DAT_c080092c + 0x1fffffff) * 8 ==
            *(int *)(DAT_c0800930 + (DAT_c080092c + 0x1fffffff) * 8)) {
          iVar1 = pcpu_create_chunk();
          if (iVar1 == 0) {
            pcVar3 = "failed to allocate new chunk";
            goto LAB_c04760a4;
          }
          disableIRQinterrupts();
          pcpu_chunk_relocate(iVar1,0xffffffff);
          goto LAB_c0475e8c;
        }
LAB_c0475f66:
        disableIRQinterrupts();
        if (DAT_c0800928 != uVar5) goto LAB_c0475e92;
LAB_c0475f72:
        iVar1 = DAT_c080092c + -1;
      } while (DAT_c080092c <= iVar1);
    } while( true );
  }
  if (uVar5 <= (uint)_DAT_c0842474[3]) {
    while (iVar1 = pcpu_need_to_extend(piVar4,bVar7), iVar1 != 0) {
      if (param_4 != 0x24000c0) goto LAB_c047604e;
      iVar1 = pcpu_extend_area_map(piVar4,iVar1);
      if (iVar1 < 0) {
        pcVar3 = "failed to extend area map of reserved chunk";
        goto LAB_c04760a4;
      }
      disableIRQinterrupts();
    }
    iStack_44 = pcpu_alloc_area(piVar4,uVar5,uStack_3c,bVar7,&iStack_34);
    if (-1 < iStack_44) {
LAB_c0475efe:
      if (param_4 == 0x24000c0) {
        iStack_30 = iStack_44 >> 0xc;
        uVar6 = uVar5 + 0xfff + iStack_44 >> 0xc;
        pcpu_next_unpop(piVar4,&iStack_30,aiStack_2c,uVar6);
        if (iStack_30 < aiStack_2c[0]) {
          do {
            if ((char)piVar4[0xc] != '\0') {
              warn_slowpath_null("mm/percpu.c",0x3e5);
            }
            disableIRQinterrupts();
            iVar1 = aiStack_2c[0] - iStack_30;
            bitmap_set(piVar4 + 0xe,iStack_30,iVar1);
            piVar4[0xd] = piVar4[0xd] + iVar1;
            _DAT_c0842478 = _DAT_c0842478 + iVar1;
            iStack_30 = aiStack_2c[0] + 1;
            pcpu_next_unpop(piVar4,&iStack_30,aiStack_2c,uVar6);
          } while (iStack_30 < aiStack_2c[0]);
        }
        mutex_unlock(&DAT_c0818ba4);
      }
      if (_DAT_c0842474 != piVar4) {
        disableIRQinterrupts();
        _DAT_c0842478 = _DAT_c0842478 - iStack_34;
      }
      if ((_DAT_c0842478 < 2) && (DAT_c0800924 != '\0')) {
        pcpu_schedule_balance_work_part_0();
      }
      __memzero(piVar4[4] + *DAT_c0800940 + iStack_44,uVar5);
      return piVar4[4] + iStack_44;
    }
  }
  if (param_4 == 0x24000c0) {
    pcVar3 = "alloc from reserved chunk failed";
LAB_c04760a4:
    if (DAT_c0818bb0 != 0) {
      printk(&DAT_c07535dc,uVar5,uStack_3c,bVar7,pcVar3);
      dump_stack();
      DAT_c0818bb0 = DAT_c0818bb0 + -1;
      if (DAT_c0818bb0 == 0) {
        printk(&DAT_c075361c);
      }
    }
    mutex_unlock(&DAT_c0818ba4);
  }
  else {
LAB_c047604e:
    DAT_c084247c = 1;
    if (DAT_c0800924 != '\0') {
      pcpu_schedule_balance_work_part_0();
      return 0;
    }
  }
  return 0;
}
