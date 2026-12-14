// 功能：readv/writev 系统调用核心：import_iovec 导入 iov 并校验，rw_verify_area 检查区间，读写前加 sb 写锁，调用 f_op->read_iter/write_iter 或 read/write，必要时 fsnotify 并释放 iov
// 名称：do_readv_writev
// 地址：0xc0492738
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_readv_writev(uint param_1,int param_2,undefined4 param_3,undefined4 param_4,
                    undefined4 *param_5,uint param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  code *pcVar5;
  uint uVar6;
  undefined4 uVar7;
  code *pcVar8;
  undefined1 *puStack_9c;
  undefined1 auStack_98 [4];
  int iStack_94;
  uint uStack_90;
  int *piStack_8c;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  uint uStack_68;
  undefined4 uStack_64;
  undefined1 auStack_60 [64];

  puStack_9c = auStack_60;
  uVar1 = import_iovec(param_1,param_3,param_4,8,&puStack_9c,auStack_98);
  if ((int)uVar1 < 0) {
    return uVar1;
  }
  if ((uStack_90 == 0) || (uVar1 = rw_verify_area(param_1,param_2,param_5), (int)uVar1 < 0)) {
    kfree(puStack_9c);
    if ((int)((param_1 ^ 1) + uVar1) < 1) {
      return uVar1;
    }
    if (param_1 == 0) {
LAB_c049288a:
      iVar3 = *(int *)(param_2 + 0xc);
      uVar2 = *(uint *)(param_2 + 0x20);
      puVar4 = *(ushort **)(iVar3 + 0x28);
      if ((*puVar4 & 0xf000) == 0x4000) {
        uVar7 = 0x40000001;
      }
      else {
        uVar7 = 1;
      }
      goto joined_r0xc04928ae;
    }
  }
  else {
    if (param_1 == 0) {
      pcVar8 = *(code **)(*(int *)(param_2 + 0x14) + 8);
      pcVar5 = *(code **)(*(int *)(param_2 + 0x14) + 0x10);
LAB_c049278e:
      if (pcVar5 != (code *)0x0) goto LAB_c0492794;
LAB_c04928fa:
      if ((param_6 & 0xfffffffe) == 0) {
        uVar2 = 0;
        if (uStack_90 == 0) {
          uVar1 = uVar2;
          if (param_1 == 0) {
            kfree(puStack_9c);
            goto LAB_c049288a;
          }
          puVar4 = *(ushort **)(param_2 + 0x10);
          if ((*puVar4 & 0xf000) != 0x8000) {
            kfree(puStack_9c);
            return 0;
          }
          goto LAB_c0492972;
        }
        while( true ) {
          uVar6 = uStack_90;
          if ((uint)(piStack_8c[1] - iStack_94) <= uStack_90) {
            uVar6 = piStack_8c[1] - iStack_94;
          }
          uVar1 = (*pcVar8)(param_2,iStack_94 + *piStack_8c,uVar6,param_5);
          if ((int)uVar1 < 0) break;
          uVar2 = uVar2 + uVar1;
          if ((uVar6 != uVar1) || (iov_iter_advance(auStack_98,uVar6), uStack_90 == 0))
          goto LAB_c0492828;
        }
        if (uVar2 == 0) goto LAB_c0492940;
        goto LAB_c0492828;
      }
      uVar1 = 0xffffffa1;
LAB_c0492940:
      if ((param_1 == 0) || (puVar4 = *(ushort **)(param_2 + 0x10), (*puVar4 & 0xf000) != 0x8000)) {
        kfree(puStack_9c);
        return uVar1;
      }
LAB_c0492972:
      __sb_end_write(*(undefined4 *)(puVar4 + 0xe),1);
    }
    else {
      pcVar8 = *(code **)(*(int *)(param_2 + 0x14) + 0xc);
      pcVar5 = *(code **)(*(int *)(param_2 + 0x14) + 0x14);
      if ((**(ushort **)(param_2 + 0x10) & 0xf000) != 0x8000) goto LAB_c049278e;
      __sb_start_write(*(undefined4 *)(*(ushort **)(param_2 + 0x10) + 0xe),1);
      if (pcVar5 == (code *)0x0) goto LAB_c04928fa;
LAB_c0492794:
      if ((param_6 & 0xfffffff8) == 0) {
        uVar1 = *(uint *)(param_2 + 0x1c);
        uStack_68 = 0;
        if ((uVar1 & 0x400) != 0) {
          uStack_68 = 2;
        }
        if ((int)(uVar1 << 0xf) < 0) {
          uStack_68 = uStack_68 | 4;
        }
        if ((((int)(uVar1 << 0x13) < 0) ||
            (*(int *)(*(int *)(**(int **)(param_2 + 0x8c) + 0x1c) + 0x34) << 0x1b < 0)) ||
           (*(int *)(**(int **)(param_2 + 0x8c) + 0xc) << 0x1f < 0)) {
          uStack_68 = uStack_68 | 0x10;
        }
        if ((int)(uVar1 << 0xb) < 0) {
          uStack_68 = uStack_68 | 0x20;
        }
        if ((int)(param_6 << 0x1f) < 0) {
          uStack_68 = uStack_68 | 8;
        }
        uStack_7c = 0;
        uStack_70 = 0;
        uStack_6c = 0;
        uStack_64 = 0;
        if ((int)(param_6 << 0x1e) < 0) {
          uStack_68 = uStack_68 | 0x10;
        }
        if ((int)(param_6 << 0x1d) < 0) {
          uStack_68 = uStack_68 | 0x30;
        }
        uStack_78 = *param_5;
        uStack_74 = param_5[1];
        iStack_80 = param_2;
        uVar2 = (*pcVar5)(&iStack_80,auStack_98);
        if (uVar2 == 0xfffffdef) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)software_udf(2,0xc049297c);
          (*pcVar5)();
        }
        *param_5 = uStack_78;
        param_5[1] = uStack_74;
      }
      else {
        uVar2 = 0xffffffa1;
      }
LAB_c0492828:
      uVar1 = uVar2;
      if (param_1 == 0) {
        kfree(puStack_9c);
        if ((int)(uVar2 + 1) < 1) {
          return uVar2;
        }
        goto LAB_c049288a;
      }
      puVar4 = *(ushort **)(param_2 + 0x10);
      if ((*puVar4 & 0xf000) == 0x8000) goto LAB_c0492972;
    }
    kfree(puStack_9c);
    if ((int)uVar1 < 1) {
      return uVar1;
    }
  }
  iVar3 = *(int *)(param_2 + 0xc);
  uVar2 = *(uint *)(param_2 + 0x20);
  puVar4 = *(ushort **)(iVar3 + 0x28);
  if ((*puVar4 & 0xf000) == 0x4000) {
    uVar7 = 0x40000002;
  }
  else {
    uVar7 = 2;
  }
joined_r0xc04928ae:
  if ((uVar2 & 0x4000000) == 0) {
    __fsnotify_parent(param_2 + 8,iVar3,uVar7);
    fsnotify(puVar4,uVar7,param_2 + 8,1,0,0);
    return uVar1;
  }
  return uVar1;
}
