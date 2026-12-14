// 功能：chunkmem 主 ioctl：支持查询状态、分配 cache/非 cache 内存、建立/共享 mmap、VAP 转换、释放等命令，并拷贝用户参数
// 名称：chunkmem_ioctl
// 地址：0xc0416904
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint chunkmem_ioctl(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  uint unaff_r9;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  uint auStack_4c [6];
  uint auStack_34 [4];

  piVar8 = _DAT_c08362c4;
  if (param_2 == 0xc0184304) {
    puVar5 = auStack_4c;
    uVar6 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
    if (param_3 < 0xffffffe8 && param_3 + 0x18 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 != 0) {
      iVar1 = 0x18;
      goto LAB_c0416cd0;
    }
    iVar1 = arm_copy_from_user(puVar5,param_3,0x18);
    if (iVar1 != 0) {
      puVar5 = (uint *)((int)puVar5 + (0x18 - iVar1));
      goto LAB_c0416cd0;
    }
    if (_DAT_c08362c0 <= auStack_4c[4]) {
      return 0xffffffea;
    }
    if (auStack_4c[0] == 0xffffffff) {
      auStack_4c[0] = *(uint *)(*(int *)(((uint)&uStack_60 & 0xffffe000) + 0xc) + 0x1ec);
    }
    down(_DAT_c08362c8 + 0x30);
    auStack_4c[5] = _DAT_c08362c0;
    dlRebase(piVar8[auStack_4c[4] * 4 + 2]);
    dlMalloc_Status(puVar5);
    if (auStack_4c[0] == 0xfffffffe) {
      auStack_4c[2] = *(uint *)(piVar8[auStack_4c[4] * 4 + 2] + 0xfd0);
    }
    up(_DAT_c08362c8 + 0x30);
    uVar6 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
    if (param_3 < 0xffffffe8 && param_3 + 0x18 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 != 0) {
      return 0xfffffff2;
    }
    iVar1 = arm_copy_to_user(param_3,puVar5,0x18);
    goto joined_r0xc0416c26;
  }
  if (param_2 < 0xc0184305) {
    if (param_2 == 0x40244303) {
      puVar7 = *(uint **)(((uint)&uStack_60 & 0xffffe000) + 8);
      puVar4 = (uint *)(param_3 + 0x24);
      puVar5 = puVar4;
      if (param_3 < 0xffffffdc) {
        puVar5 = (uint *)((int)puVar4 + (-1 - (int)puVar7));
      }
      if (param_3 < 0xffffffdc && puVar4 <= puVar7) {
        puVar7 = (uint *)0x0;
      }
      if (puVar7 == (uint *)0x0) {
        iVar1 = arm_copy_from_user(auStack_4c,param_3,0x24);
        puVar5 = auStack_4c;
        puVar4 = (uint *)((0x24 - iVar1) + (int)puVar5);
        if (iVar1 == 0) {
          iVar1 = sp_user_va_to_pa(auStack_4c[1]);
          if (iVar1 == 0) {
            printk(&DAT_c074ae24,*(int *)(((uint)&uStack_60 & 0xffffe000) + 0xc) + 0x30c,
                   auStack_4c[1]);
            return 0xfffffff2;
          }
          piVar8 = _DAT_c08362c4;
          do {
            uVar6 = iVar1 - *piVar8;
            if (*piVar8 == 0) {
LAB_c0416c8c:
              printk(&DAT_c074ae60,*(int *)(((uint)&uStack_60 & 0xffffe000) + 0xc) + 0x30c,iVar1);
              return 0xfffffff2;
            }
            if (uVar6 < (uint)piVar8[1]) {
              iVar10 = piVar8[2] + uVar6;
              if (iVar10 != 0) {
                uStack_60 = dlMalloc_Usable_Size(iVar10);
                uStack_60 = uStack_60 & 0xfffff000;
                uStack_5c = *(undefined4 *)(*(int *)(((uint)&uStack_60 & 0xffffe000) + 0xc) + 0x1ec)
                ;
                auStack_4c[2] = uStack_60;
                printk(&DAT_c074ae98,iVar1,iVar10,auStack_4c[1]);
                iVar1 = dlGetFlags(iVar10);
                if (((iVar1 != -1) && (iVar1 << 0x1f < 0)) &&
                   (iVar1 = dlGetRefcnt(iVar10), iVar1 == 1)) {
                  chunkmem_flush(auStack_4c[1],iVar10,auStack_4c[2]);
                }
                vm_munmap(auStack_4c[1],auStack_4c[2]);
                sp_chunk_free(iVar10);
                return 0;
              }
              goto LAB_c0416c8c;
            }
            piVar8 = piVar8 + 4;
          } while( true );
        }
      }
      else {
        puVar4 = auStack_4c;
        iVar1 = 0x24;
      }
      __memzero(puVar4,iVar1,puVar5);
      return 0xfffffff2;
    }
    if (param_2 == 0x40244307) {
      uVar6 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
      if (param_3 < 0xffffffdc && param_3 + 0x24 <= uVar6) {
        uVar6 = 0;
      }
      if (uVar6 == 0) {
        iVar1 = arm_copy_from_user(auStack_4c,param_3,0x24);
        puVar5 = (uint *)((int)auStack_34 + (0xc - iVar1));
        if (iVar1 == 0) {
          vm_munmap(auStack_4c[1] & 0xfffff000,
                    auStack_4c[2] + 0xfff + (auStack_4c[1] & 0xfff) & 0xfffff000);
          return 0;
        }
      }
      else {
        puVar5 = auStack_4c;
        iVar1 = 0x24;
      }
      __memzero(puVar5,iVar1);
      return 0xfffffff2;
    }
LAB_c0416946:
    return 0xffffffe7;
  }
  switch(param_2) {
  case 0xc0244301:
  case 0xc0244302:
  case 0xc0244306:
  case 0xc024430c:
    uVar6 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
    if (param_3 < 0xffffffdc && param_3 + 0x24 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 == 0) {
      iVar1 = arm_copy_from_user(auStack_4c,param_3,0x24);
      puVar5 = (uint *)((0x24 - iVar1) + (int)auStack_4c);
      if (iVar1 == 0) {
        uVar6 = 0;
        if ((param_2 & 0xfffffffb) == 0xc0244302) {
          unaff_r9 = auStack_4c[0] + 0x7f000000;
          if (unaff_r9 == 0) {
            pcVar3 = "CHUNK_MEM_MMAP";
            if (param_2 != 0xc0244306) {
              pcVar3 = "CHUNK_MEM_SHARE";
            }
            printk(&DAT_c074aca4,pcVar3,*(int *)(((uint)&uStack_60 & 0xffffe000) + 0xc) + 0x30c);
            return 0xfffffff2;
          }
          if (param_2 == 0xc0244306) {
            iVar1 = dlMap_Size_Valid(unaff_r9,auStack_4c[2]);
            if (iVar1 == 0) {
              printk(&DAT_c074acc4,*(int *)(((uint)&uStack_60 & 0xffffe000) + 0xc) + 0x30c,
                     auStack_4c[2]);
              return 0xffffffea;
            }
            unaff_r9 = unaff_r9 & 0xfffff000;
            uVar6 = auStack_4c[0] & 0xfff;
            pcVar3 = "CHUNK_MEM_MMAP";
          }
          else {
            for (piVar8 = _DAT_c08362c4; *piVar8 != 0; piVar8 = piVar8 + 4) {
              if (unaff_r9 - piVar8[2] < (uint)piVar8[1]) goto LAB_c0416dbc;
            }
            piVar8 = (int *)0x0;
LAB_c0416dbc:
            iVar1 = dlShare(piVar8[2],unaff_r9);
            if (iVar1 == 0) {
              printk(&DAT_c074acf0,*(int *)(((uint)&uStack_60 & 0xffffe000) + 0xc) + 0x30c,unaff_r9)
              ;
              return 0xfffffff2;
            }
            auStack_4c[2] = dlMalloc_Usable_Size(unaff_r9);
            pcVar3 = "CHUNK_MEM_SHARE";
            auStack_4c[2] = auStack_4c[2] & 0xfffff000;
          }
          uStack_58 = *(undefined4 *)(*(int *)(((uint)&uStack_60 & 0xffffe000) + 0xc) + 0x1ec);
          uStack_60 = auStack_4c[2];
          uStack_5c = uVar6;
          printk(&DAT_c074ad20,pcVar3,auStack_4c[0],unaff_r9);
        }
        else {
          if ((param_2 == 0xc024430c) || (param_2 == 0xc0244301)) {
            uStack_5c = *(uint *)(*(int *)(((uint)&uStack_60 & 0xffffe000) + 0xc) + 0x1ec);
            uStack_60 = _DAT_c08362c0;
            if (param_2 == 0xc0244301) {
              pcVar3 = "CHUNK_MEM_ALLOC_CACHE";
            }
            else {
              pcVar3 = "CHUNK_MEM_ALLOC_NOCACHE";
            }
            printk(&DAT_c074ad54,pcVar3,auStack_4c[2],auStack_4c[3]);
            if (_DAT_c08362c0 <= auStack_4c[3]) {
              auStack_4c[3] = 0;
            }
            unaff_r9 = __chunk_malloc(auStack_4c[3],
                                      *(undefined4 *)
                                       (*(int *)(((uint)&uStack_60 & 0xffffe000) + 0xc) + 0x1ec),
                                      auStack_4c[2],param_2 == 0xc0244301);
            if (unaff_r9 == 0) {
              printk(&DAT_c074ad7c);
              return 0xfffffff4;
            }
            auStack_4c[0] = unaff_r9 + 0x81000000;
            dlSetTag(unaff_r9,auStack_4c + 5);
          }
          auStack_4c[2] = dlMalloc_Usable_Size(unaff_r9);
          auStack_4c[2] = auStack_4c[2] & 0xfffff000;
          printk(&DAT_c074ad90,auStack_4c[2],unaff_r9,auStack_4c[0]);
        }
        piVar8 = _DAT_c08362c4;
        do {
          if (*piVar8 == 0) {
LAB_c0416d7e:
            printk(&DAT_c074adbc,unaff_r9);
            sp_chunk_free(unaff_r9);
            return 0xfffffff2;
          }
          if (unaff_r9 - piVar8[2] < (uint)piVar8[1]) {
            if (piVar8 != (int *)0x0) {
              down(_DAT_c08362c8 + 0x30);
              *(undefined4 *)(_DAT_c08362c8 + 0x28) = 1;
              uStack_5c = (unaff_r9 - piVar8[2]) + *piVar8;
              uStack_60 = 1;
              if ((*(uint *)(param_1 + 0x20) & 2) == 0) {
                uVar9 = 1;
              }
              else {
                uVar9 = 3;
              }
              uVar2 = vm_mmap(param_1,auStack_4c[1],auStack_4c[2] + 0xfff & 0xfffff000,uVar9);
              iVar1 = _DAT_c08362c8;
              *(undefined4 *)(_DAT_c08362c8 + 0x28) = 0;
              up(iVar1 + 0x30);
              if (0xfffff000 < uVar2) {
                printk(&DAT_c074ade0,uVar2,*piVar8 + (unaff_r9 - piVar8[2]),auStack_4c[2]);
                down(_DAT_c08362c8 + 0x30);
                dlRebase(piVar8[2]);
                dlMalloc_Status(0);
                up(_DAT_c08362c8 + 0x30);
                sp_chunk_free(unaff_r9);
                return uVar2;
              }
              auStack_4c[1] = uVar6 + uVar2;
              printk(&DAT_c074ae10);
              goto LAB_c0416a08;
            }
            goto LAB_c0416d7e;
          }
          piVar8 = piVar8 + 4;
        } while( true );
      }
    }
    else {
      puVar5 = auStack_4c;
      iVar1 = 0x24;
    }
    __memzero(puVar5,iVar1);
    return 0xfffffff2;
  default:
    goto LAB_c0416946;
  case 0xc0244305:
    uVar6 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
    if (param_3 < 0xffffffdc && param_3 + 0x24 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 != 0) {
LAB_c0416cce:
      puVar5 = auStack_4c;
      iVar1 = 0x24;
LAB_c0416cd0:
      __memzero(puVar5,iVar1);
      return 0xfffffff2;
    }
    iVar1 = arm_copy_from_user(auStack_4c,param_3,0x24);
    if (iVar1 != 0) {
LAB_c0416d02:
      puVar5 = (uint *)((int)auStack_34 + (0xc - iVar1));
      goto LAB_c0416cd0;
    }
    auStack_4c[0] = sp_user_va_to_pa(auStack_4c[1]);
    if (auStack_4c[0] == 0) {
      return 0xfffffff2;
    }
    iVar1 = *_DAT_c08362c4;
    piVar8 = _DAT_c08362c4;
    while( true ) {
      if (iVar1 == 0) {
        return 0xfffffff2;
      }
      if (auStack_4c[0] - iVar1 < (uint)piVar8[1]) break;
      piVar8 = piVar8 + 4;
      iVar1 = *piVar8;
    }
    if (piVar8[2] + (auStack_4c[0] - iVar1) == 0) {
      return 0xfffffff2;
    }
    uVar6 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
    if (param_3 < 0xffffffdc && param_3 + 0x24 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 != 0) {
      return 0xfffffff2;
    }
    break;
  case 0xc024430d:
    uVar6 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
    if (param_3 < 0xffffffdc && param_3 + 0x24 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 != 0) goto LAB_c0416cce;
    iVar1 = arm_copy_from_user(auStack_4c,param_3,0x24);
    if (iVar1 != 0) goto LAB_c0416d02;
    iVar1 = sp_user_va_to_pa(auStack_4c[1]);
    if (iVar1 == 0) {
      auStack_4c[4] = 0xffffffff;
    }
    else {
      auStack_4c[4] = sp_get_bank_num();
    }
LAB_c0416a08:
    uVar6 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
    if (param_3 < 0xffffffdc && param_3 + 0x24 <= uVar6) {
      uVar6 = 0;
    }
    if (uVar6 != 0) {
      return 0xfffffff2;
    }
  }
  iVar1 = arm_copy_to_user(param_3,auStack_4c,0x24);
joined_r0xc0416c26:
  if (iVar1 == 0) {
    return 0;
  }
  return 0xfffffff2;
}
