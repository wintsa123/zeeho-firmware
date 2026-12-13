// 功能：功能未能确认；可见对 DataSynchronizationBarrier、down_trylock 的调用。
// 名称：sp_ep11_bulkout_dma.constprop.0
// 地址：0xc05d85a8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05d8c4a) */
/* WARNING: Removing unreachable block (ram,0xc05d8f2c) */
/* WARNING: Removing unreachable block (ram,0xc05d8d9c) */
/* WARNING: Removing unreachable block (ram,0xc05d8bd2) */
/* WARNING: Removing unreachable block (ram,0xc05d8e9a) */
/* WARNING: Removing unreachable block (ram,0xc05d8fca) */
/* WARNING: Removing unreachable block (ram,0xc05d8fe0) */
/* WARNING: Removing unreachable block (ram,0xc05d8ff8) */
/* WARNING: Removing unreachable block (ram,0xc05d9000) */
/* WARNING: Removing unreachable block (ram,0xc05d8e6a) */
/* WARNING: Removing unreachable block (ram,0xc05d8c66) */
/* WARNING: Removing unreachable block (ram,0xc05d8f6c) */
/* WARNING: Removing unreachable block (ram,0xc05d8fa0) */
/* WARNING: Removing unreachable block (ram,0xc05d8b84) */
/* WARNING: Removing unreachable block (ram,0xc05d8b96) */
/* WARNING: Removing unreachable block (ram,0xc05d8b98) */
/* WARNING: Removing unreachable block (ram,0xc05d8aaa) */
/* WARNING: Removing unreachable block (ram,0xc05d8e4e) */
/* WARNING: Removing unreachable block (ram,0xc05d8d74) */
/* WARNING: Removing unreachable block (ram,0xc05d8ee4) */
/* WARNING: Removing unreachable block (ram,0xc05d8d7e) */
/* WARNING: Removing unreachable block (ram,0xc05d8d88) */
/* WARNING: Removing unreachable block (ram,0xc05d8ecc) */
/* WARNING: Removing unreachable block (ram,0xc05d8fb8) */
/* WARNING: Removing unreachable block (ram,0xc05d8c9a) */
/* WARNING: Removing unreachable block (ram,0xc05d8b40) */
/* WARNING: Removing unreachable block (ram,0xc05d900e) */
/* WARNING: Removing unreachable block (ram,0xc05d8e1c) */
/* WARNING: Removing unreachable block (ram,0xc05d8e38) */
/* WARNING: Removing unreachable block (ram,0xc05d8b32) */
/* WARNING: Removing unreachable block (ram,0xc05d8f16) */
/* WARNING: Removing unreachable block (ram,0xc05d8d50) */
/* WARNING: Removing unreachable block (ram,0xc05d8d38) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sp_ep11_bulkout_dma_constprop_0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int extraout_r1;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  uint uVar15;
  undefined1 auStack_2c [8];

  iVar1 = _DAT_c084a708;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) & 0xfffff7ff;
  iVar5 = _DAT_c084a708;
  DataSynchronizationBarrier(0xf);
  DataSynchronizationBarrier(0xe);
  *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(iVar1 + 0x30c) & 0xfffffdff;
  do {
    iVar1 = _DAT_c084a708;
    if (_DAT_c084a718 == 0) {
      DataSynchronizationBarrier(0xf);
      if ((*(uint *)(iVar5 + 0x3c4) & 0x22) == 0) {
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x800;
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(iVar1 + 0x30c) | 0x200;
        return 0;
      }
      iVar1 = down_trylock(&DAT_c084a7c0);
      if (iVar1 == 0) {
        DataSynchronizationBarrier(0xf);
        if ((*(uint *)(_DAT_c084a708 + 0x3c4) & 0x22) == 0x20) {
          DataSynchronizationBarrier(0xf);
          DataSynchronizationBarrier(0xe);
          *(uint *)(_DAT_c084a708 + 0x3c0) = *(uint *)(_DAT_c084a708 + 0x3c0) | 2;
        }
        up(&DAT_c084a7c0);
      }
    }
    iVar1 = _DAT_c084a708;
    DataSynchronizationBarrier(0xf);
    iVar5 = *(int *)(param_1 + 0x38);
    if ((iVar5 != 0) && (_DAT_c084a76c <= _DAT_c084a774 - iVar5)) {
      return 0;
    }
    disableIRQinterrupts();
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(_DAT_c084a708 + 0x3c0) & 4) == 0) {
      uVar10 = *(uint *)(_DAT_c084a708 + 0x3cc);
      DataSynchronizationBarrier(0xf);
    }
    else {
      uVar10 = *(uint *)(_DAT_c084a708 + 0x3c8);
      DataSynchronizationBarrier(0xf);
    }
    uVar10 = uVar10 & 0x3ff;
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(_DAT_c084a708 + 0x3c0) & 4) == 0) {
      DataSynchronizationBarrier(0xf);
      if (uVar10 != 0) goto LAB_c05d86c6;
LAB_c05d88ac:
      DataSynchronizationBarrier(0xf);
      if ((*(uint *)(_DAT_c084a708 + 0x3c4) & 6) == 6) {
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x240) = *(uint *)(_DAT_c084a708 + 0x240) | 8;
      }
    }
    else {
      DataSynchronizationBarrier(0xf);
      if (uVar10 == 0) goto LAB_c05d88ac;
LAB_c05d86c6:
      piVar13 = (int *)(*(int *)(param_1 + 8) + iVar5);
      uVar15 = 0x40;
      if (uVar10 < 0x41) {
        uVar15 = uVar10;
      }
      DataSynchronizationBarrier(0xe);
      *(undefined4 *)(_DAT_c084a708 + 0x3d4) = 0xf;
      uVar2 = uVar15;
      piVar8 = piVar13;
      piVar7 = piVar13;
      if (3 < uVar15) {
LAB_c05d871e:
        do {
          if ((int)uVar2 < 0x14) {
            iVar5 = (int)uVar2 >> 2;
            if (iVar5 == 3) {
              iVar9 = *(int *)(iVar1 + 0x3d0);
              iVar5 = -0xc;
              iVar11 = *(int *)(iVar1 + 0x3d0);
              *piVar8 = *(int *)(iVar1 + 0x3d0);
              piVar8[1] = iVar9;
              piVar7 = piVar8 + 3;
              piVar8[2] = iVar11;
            }
            else {
              if (iVar5 == 4) goto LAB_c05d86fe;
              if (iVar5 != 2) {
                uVar2 = uVar2 + iVar5 * -4;
                piVar7 = piVar8 + 1;
                *piVar8 = *(int *)(iVar1 + 0x3d0);
                piVar8 = piVar7;
                if ((int)uVar2 < 4) break;
                goto LAB_c05d871e;
              }
              iVar11 = *(int *)(iVar1 + 0x3d0);
              iVar5 = -8;
              piVar7 = piVar8 + 2;
              *piVar8 = *(int *)(iVar1 + 0x3d0);
              piVar8[1] = iVar11;
            }
          }
          else {
LAB_c05d86fe:
            iVar5 = -0x10;
            iVar9 = *(int *)(iVar1 + 0x3d0);
            iVar11 = *(int *)(iVar1 + 0x3d0);
            iVar12 = *(int *)(iVar1 + 0x3d0);
            *piVar8 = *(int *)(iVar1 + 0x3d0);
            piVar8[1] = iVar9;
            piVar8[2] = iVar11;
            piVar8[3] = iVar12;
            piVar7 = piVar8 + 4;
          }
          uVar2 = uVar2 + iVar5;
          piVar8 = piVar7;
        } while (3 < (int)uVar2);
      }
      iVar5 = _DAT_c084a708;
      if (0 < (int)uVar2) {
        DataSynchronizationBarrier(0xe);
        *(int *)(_DAT_c084a708 + 0x3d4) = (1 << (uVar2 & 0xff)) + -1;
        auStack_2c._0_4_ = *(undefined4 *)(iVar5 + 0x3d0);
        if (uVar2 == 2) {
          puVar6 = (undefined4 *)auStack_2c;
LAB_c05d8b52:
          puVar3 = (undefined4 *)((int)puVar6 + 1);
          piVar8 = (int *)((int)piVar7 + 1);
          *(undefined1 *)piVar7 = *(undefined1 *)puVar6;
        }
        else {
          if (uVar2 == 3) {
            *(char *)piVar7 = (char)auStack_2c._0_4_;
            puVar6 = (undefined4 *)((int)auStack_2c + 1);
            piVar7 = (int *)((int)piVar7 + 1);
            goto LAB_c05d8b52;
          }
          puVar3 = (undefined4 *)auStack_2c;
          piVar8 = piVar7;
        }
        *(undefined1 *)piVar8 = *(undefined1 *)puVar3;
        iVar1 = iVar5;
      }
      DataSynchronizationBarrier(0xf);
      DataSynchronizationBarrier(0xe);
      *(uint *)(_DAT_c084a708 + 0x240) = *(uint *)(iVar1 + 0x240) | 8;
      iVar5 = *(int *)(param_1 + 0x38);
      iVar1 = iVar5;
      if (iVar5 == 0) {
        if (_DAT_c084a770 == 0) {
          _DAT_c084a774 = (uint)*(ushort *)(piVar13 + 2);
        }
        else {
          _DAT_c084a774 =
               *(byte *)((int)piVar13 + 7) + 8 + (uint)*(byte *)(piVar13 + 1) * 0x1000000 +
               (uint)*(byte *)((int)piVar13 + 5) * 0x10000 +
               (uint)*(byte *)((int)piVar13 + 6) * 0x100;
        }
        if (_DAT_c084a774 == 0x4000) {
          printk(&DAT_c0777394);
          iVar1 = *(int *)(param_1 + 0x38);
          if (iVar1 != 0) goto LAB_c05d87f8;
        }
        iVar1 = iVar5;
        if (_DAT_c084a770 != 0) goto LAB_c05d87f8;
        if (*piVar13 == 0x484d434e) {
          iVar1 = 0;
          goto LAB_c05d87f8;
        }
        PrintBlock_usb(piVar13,uVar15);
        printk(&DAT_c07773cc);
      }
      else {
LAB_c05d87f8:
        *(uint *)(param_1 + 0x38) = iVar1 + uVar15;
        uVar2 = _DAT_c084a76c;
        if (uVar10 < 0x40) {
          if (0x40 < uVar10) {
            *(undefined4 *)(param_1 + 0x34) = 0xffffffb5;
            printk(&DAT_c0777404,"sp_udc_ep11_bulkout_pio_with_dma",0x774,uVar15 - uVar10);
          }
          goto LAB_c05d8820;
        }
        uVar10 = *(uint *)(param_1 + 0x38);
        bVar14 = uVar15 == 0x40;
        if (0x3f < uVar15) {
          bVar14 = *(uint *)(param_1 + 0xc) == uVar10;
        }
        if (((0x3f >= uVar15 || *(uint *)(param_1 + 0xc) < uVar10) || bVar14) ||
           (uVar10 == _DAT_c084a774)) goto LAB_c05d8820;
        iVar1 = _DAT_c084a774 - _DAT_c084a76c;
        __aeabi_uidivmod(_DAT_c084a774,_DAT_c084a76c);
        uVar10 = iVar1 - extraout_r1;
        _DAT_c084a720 = uVar10;
        if (uVar10 < uVar2) goto LAB_c05d88ce;
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x84) = *(uint *)(_DAT_c084a708 + 0x84) & 0xfffffdff;
        DAT_c084a75a = 0xb;
        iVar1 = *(int *)(param_1 + 0x10);
        if (iVar1 == -1) {
          DAT_c084a75a = 0xb;
          uVar15 = *(int *)(param_1 + 0x38) + *(int *)(param_1 + 8);
          if (DAT_c082a010 == 0) {
            puVar6 = &DAT_c0805024;
          }
          else {
            puVar6 = *(undefined4 **)(DAT_c082a010 + 0xf0);
            if (puVar6 == (undefined4 *)0x0) {
              puVar6 = &DAT_c0805024;
            }
          }
          uVar4 = (*(code *)puVar6[4])
                            (DAT_c082a010,_DAT_c08424f8 + (uVar15 + 0x40000000 >> 0xc) * 0x20,
                             uVar15 & 0xfff,uVar10,2,0);
          *(undefined4 *)(param_1 + 0x10) = uVar4;
          iVar1 = *(int *)(param_1 + 0x10);
          if (0 < (int)uVar10) goto LAB_c05d8970;
          iVar5 = 0;
LAB_c05d8a8c:
          *(int *)(param_1 + 0x38) = iVar5 + *(int *)(param_1 + 0x38);
          if (iVar1 != -1) goto LAB_c05d8a9a;
        }
        else {
          if (0 < (int)uVar10) {
LAB_c05d8970:
            iVar5 = 0;
            uVar15 = 0xe7c00000;
            do {
              uVar2 = uVar10 - iVar5;
              if (0xffff < (int)uVar2) {
                uVar2 = 0x10000;
              }
              DataSynchronizationBarrier(0xe);
              *(int *)(_DAT_c084a708 + 0x44) = iVar1 + iVar5;
              DataSynchronizationBarrier(0xf);
              DataSynchronizationBarrier(0xf);
              DataSynchronizationBarrier(0xe);
              *(uint *)(_DAT_c084a708 + 0x40) =
                   *(uint *)(_DAT_c084a708 + 0x40) & uVar15 | uVar2 | 0x98000000;
              iVar1 = down_trylock(&DAT_c084a7c0);
              if (iVar1 == 0) {
                DataSynchronizationBarrier(0xf);
                if ((*(uint *)(_DAT_c084a708 + 0x3c4) & 0x22) == 0x20) {
                  DataSynchronizationBarrier(0xf);
                  DataSynchronizationBarrier(0xe);
                  *(uint *)(_DAT_c084a708 + 0x3c0) = *(uint *)(_DAT_c084a708 + 0x3c0) | 2;
                }
                up(&DAT_c084a7c0);
              }
              iVar1 = _DAT_c084a708;
              if (_DAT_c084a718 == 0) {
                DataSynchronizationBarrier(0xf);
                if (((*(int *)(_DAT_c084a708 + 0x40) < 0) ||
                    (DataSynchronizationBarrier(0xf), -1 < *(int *)(_DAT_c084a708 + 0x88) << 0x16))
                   || (DataSynchronizationBarrier(0xf),
                      (*(uint *)(_DAT_c084a708 + 0x40) & 0x3fffff) != 0)) {
                  DataSynchronizationBarrier(0xf);
                  DataSynchronizationBarrier(0xe);
                  *(uint *)(_DAT_c084a708 + 0x84) = *(uint *)(_DAT_c084a708 + 0x84) | 0x200;
                  iVar5 = _DAT_c084a708;
                  DataSynchronizationBarrier(0xf);
                  DataSynchronizationBarrier(0xe);
                  *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(iVar1 + 0x30c) | 0x800;
                  DataSynchronizationBarrier(0xf);
                  if (*(int *)(iVar5 + 0x40) < 0) {
                    return 0;
                  }
                  DataSynchronizationBarrier(0xf);
                  printk(&DAT_c07774cc,0xb,*(undefined4 *)(_DAT_c084a708 + 0x40));
                  return 0;
                }
              }
              else {
                DataSynchronizationBarrier(0xf);
                if (((*(int *)(_DAT_c084a708 + 0x40) < 0) ||
                    (DataSynchronizationBarrier(0xf), -1 < *(int *)(_DAT_c084a708 + 0x88) << 0x16))
                   || (DataSynchronizationBarrier(0xf),
                      (*(uint *)(_DAT_c084a708 + 0x40) & 0x3fffff) != 0)) {
                  DataSynchronizationBarrier(0xf);
                  DataSynchronizationBarrier(0xe);
                  *(uint *)(_DAT_c084a708 + 0x84) = *(uint *)(_DAT_c084a708 + 0x84) | 0x200;
                  DataSynchronizationBarrier(0xf);
                  return 0;
                }
              }
              do {
                DataSynchronizationBarrier(0xf);
              } while (*(int *)(_DAT_c084a708 + 0x40) < 0);
              DataSynchronizationBarrier(0xe);
              *(undefined4 *)(_DAT_c084a708 + 0x88) = 0x200;
              iVar5 = iVar5 + uVar2;
              iVar1 = *(int *)(param_1 + 0x10);
            } while (iVar5 < (int)uVar10);
            uVar10 = uVar10 - iVar5;
            goto LAB_c05d8a8c;
          }
LAB_c05d8a9a:
          if (DAT_c082a010 == 0) {
            puVar6 = &DAT_c0805024;
          }
          else {
            puVar6 = *(undefined4 **)(DAT_c082a010 + 0xf0);
            if (puVar6 == (undefined4 *)0x0) {
              puVar6 = &DAT_c0805024;
            }
          }
          if ((code *)puVar6[5] != (code *)0x0) {
            (*(code *)puVar6[5])(DAT_c082a010,iVar1,uVar10,2,0);
          }
          *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
        }
        DAT_c084a75a = 0;
        _DAT_c084a720 = 0;
        if ((*(uint *)(param_1 + 0xc) == *(uint *)(param_1 + 0x38)) ||
           (*(uint *)(param_1 + 0x38) == _DAT_c084a774)) {
LAB_c05d8820:
          sp_udc_done(&DAT_c0829f3c,param_1,0);
          iVar1 = _DAT_c084a708;
          DataSynchronizationBarrier(0xf);
          DataSynchronizationBarrier(0xe);
          *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x800;
          DataSynchronizationBarrier(0xf);
          DataSynchronizationBarrier(0xe);
          *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(iVar1 + 0x30c) | 0x200;
          return 1;
        }
      }
    }
LAB_c05d88ce:
    iVar1 = _DAT_c084a708;
    DataSynchronizationBarrier(0xf);
    if ((*(uint *)(_DAT_c084a708 + 0x3c4) & 0x22) == 0) {
      if (_DAT_c084a720 == 0) {
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(_DAT_c084a708 + 0x30c) | 0x800;
        DataSynchronizationBarrier(0xf);
        DataSynchronizationBarrier(0xe);
        *(uint *)(_DAT_c084a708 + 0x30c) = *(uint *)(iVar1 + 0x30c) | 0x200;
      }
      return 0;
    }
    if (_DAT_c084a720 != 0) {
      return 0;
    }
    iVar5 = _DAT_c084a708;
  } while( true );
}
