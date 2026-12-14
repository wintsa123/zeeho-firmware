// 功能：从 GCK MMU 页表中分配 param_2 个连续页，必要时先合并空闲块，再更新页表返回物理地址。
// 名称：_AllocatePages
// 地址：0xc057977c
// 组件：Linux
// 反编译器：Ghidra 12.2

uint _AllocatePages(int param_1,uint param_2,int param_3,int *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  size_t __n;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  bool bVar11;
  uint auStack_2c [2];

  if (param_2 == 0 || param_4 == (int *)0x0) {
    uVar1 = 0xffffffff;
  }
  else if (*(uint *)(param_1 + 0x1c) < param_2) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = gckOS_AcquireMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),
                               0xffffffff);
    if (-1 < (int)uVar1) {
      iVar6 = *(int *)(param_1 + 0x44);
      do {
        uVar7 = *(uint *)(param_1 + 0x30);
        iVar9 = *(int *)(param_1 + 8);
        uVar1 = *(uint *)(param_1 + 0x1c);
LAB_c05797c4:
        if (*(int *)(iVar9 + 0xb8) == 0 && param_3 == 2) {
          while( true ) {
            bVar11 = 0x7ffe < uVar7;
            if (uVar7 < 0x8000) {
              bVar11 = uVar1 <= uVar7;
            }
            if (bVar11) break;
            uVar2 = *(uint *)(*(int *)(param_1 + 0x44) + uVar7 * 4);
            if ((uVar2 & 0xf0) == 0x10) {
              uVar7 = uVar2 >> 8;
            }
            else {
              if ((uVar2 & 0xf0) != 0x20) goto LAB_c057986e;
              if ((param_2 < uVar2 >> 8) && (0x7fff < (uVar2 >> 8) + (uVar7 - param_2))) break;
              uVar7 = *(uint *)(uVar7 * 4 + *(int *)(param_1 + 0x44) + 4);
            }
          }
        }
        if (uVar7 < uVar1) {
          uVar2 = 0xffffffff;
          if (param_2 == 1) {
            do {
              uVar3 = *(uint *)(iVar6 + uVar7 * 4);
              iVar8 = uVar7 * 4;
              puVar10 = (uint *)(iVar6 + iVar8);
              if ((uVar3 & 0xf0) == 0x10) {
                uVar3 = uVar3 >> 8;
                goto joined_r0xc05799a4;
              }
              if ((uVar3 & 0xf0) != 0x20) goto LAB_c057986e;
              uVar3 = uVar3 >> 8;
              if (uVar3 != 0) goto LAB_c0579930;
              uVar2 = uVar7;
              uVar7 = puVar10[1];
            } while (puVar10[1] < uVar1);
          }
          else {
            do {
              uVar4 = *(uint *)(iVar6 + uVar7 * 4);
              iVar8 = uVar7 * 4;
              puVar10 = (uint *)(iVar6 + iVar8);
              if ((uVar4 & 0xf0) == 0x10) {
                uVar4 = uVar4 >> 8;
              }
              else {
                uVar3 = uVar4 >> 8;
                if ((uVar4 & 0xf0) != 0x20) goto LAB_c057986e;
                if (param_2 <= uVar4 >> 8) goto LAB_c0579930;
                uVar4 = puVar10[1];
              }
              uVar2 = uVar7;
              uVar7 = uVar4;
            } while (uVar4 < uVar1);
          }
        }
        if (*(int *)(param_1 + 0x34) == 0) {
LAB_c057986e:
          uVar1 = 0xfffffff0;
          break;
        }
        iVar8 = *(int *)(param_1 + 0x44);
        uVar7 = 0;
        *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
        *(undefined4 *)(param_1 + 0x34) = 0;
        if (uVar1 == 0) {
          uVar7 = 0xffffffff;
          goto LAB_c05797c4;
        }
        uVar2 = 0xffffffff;
        iVar9 = 0;
        uVar3 = 0;
        do {
          uVar4 = *(uint *)(iVar8 + uVar3 * 4);
          uVar5 = uVar4 & 0xf0;
          if (uVar5 == 0x10) {
            if (iVar9 == 0) {
              iVar9 = 1;
              uVar7 = uVar3;
            }
            else {
              iVar9 = iVar9 + 1;
            }
          }
          else if (uVar5 == 0x20) {
            uVar4 = uVar4 >> 8;
            if (iVar9 == 0) {
              uVar7 = uVar3;
            }
            iVar9 = iVar9 + uVar4;
            uVar3 = (uVar3 - 1) + uVar4;
          }
          else {
            if (uVar5 != 0) {
              uVar1 = 0xfffffffa;
              goto LAB_c0579872;
            }
            if (iVar9 != 0) {
              uVar1 = _AddFree(param_1,uVar2,uVar7,iVar9);
              if ((int)uVar1 < 0) goto LAB_c0579872;
              uVar1 = *(uint *)(param_1 + 0x1c);
              iVar9 = 0;
              uVar2 = uVar7;
            }
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < uVar1);
        if (iVar9 == 0) {
          uVar7 = *(uint *)(param_1 + 0x30);
          iVar9 = *(int *)(param_1 + 8);
          goto LAB_c05797c4;
        }
        uVar7 = _AddFree(param_1,uVar2,uVar7,iVar9);
        uVar1 = uVar7 & (int)uVar7 >> 0x1f;
      } while (-1 < (int)uVar7);
LAB_c0579872:
      gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc));
    }
  }
  return uVar1;
LAB_c0579930:
  iVar9 = uVar3 - param_2;
  if (iVar9 == 0) {
    uVar3 = *(uint *)(iVar6 + (uVar7 + 1) * 4);
joined_r0xc05799a4:
    if (uVar2 < uVar1) {
      uVar1 = _Link_part_0(param_1);
      if ((int)uVar1 < 0) goto LAB_c0579872;
    }
    else {
      *(uint *)(param_1 + 0x30) = uVar3;
    }
  }
  else if (iVar9 == 1) {
    uVar7 = uVar7 + 1;
    iVar8 = uVar7 * 4;
    *puVar10 = *(int *)(iVar6 + uVar7 * 4) << 8 | 0x10;
  }
  else {
    uVar7 = uVar7 + iVar9;
    iVar8 = uVar7 * 4;
    *puVar10 = iVar9 * 0x100 | 0x20;
  }
  __n = param_2 << 2;
  if (param_2 == 0) {
    __n = 4;
  }
  mmioset((void *)(iVar6 + iVar8),0,__n);
  *param_4 = *(int *)(param_1 + 0x18) + iVar8;
  if (*(int *)(*(int *)(param_1 + 8) + 0xb8) == 0) {
    uVar1 = gckHARDWARE_BuildVirtualAddress(*(int *)(param_1 + 8),uVar7,0,auStack_2c);
    if ((int)uVar1 < 0) goto LAB_c0579872;
  }
  else {
    auStack_2c[0] = (uVar7 & 0x3ff) << 0xc | (*(int *)(param_1 + 0x40) + (uVar7 >> 10)) * 0x400000;
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = auStack_2c[0];
  }
  gckOS_ReleaseMutex(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc));
  return 0;
}
