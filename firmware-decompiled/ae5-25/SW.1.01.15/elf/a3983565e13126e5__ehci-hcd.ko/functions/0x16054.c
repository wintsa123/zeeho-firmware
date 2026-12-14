// 功能：实现 ehci_urb_enqueue：设置、写入或发送数据；调用 FUN_00013f24、disableIRQinterrupts、FUN_00013e6c、usb_hcd_link_urb_to_ep、FUN_00013a7c，操作全局量 LAB_0001682c、LAB_00016628，根据条件分支处理，包含循环遍历。
// 名称：ehci_urb_enqueue
// 地址：0x16054
// 组件：ehci-hcd.ko
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int ehci_urb_enqueue(int param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  int iVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  int iVar17;
  uint uVar18;
  int *piVar19;
  uint *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  bool bVar25;
  undefined4 *******local_38;
  undefined4 *******local_34;
  undefined4 *******local_30;
  undefined4 *******local_2c;

  iVar17 = param_1 + 0x188;
  local_38 = &local_38;
  uVar22 = *(uint *)(param_2 + 0x30) >> 0x1e;
  local_34 = local_38;
  if (uVar22 == 1) {
    iVar5 = FUN_00013f24(iVar17,param_2,&local_38,param_3);
    if (iVar5 == 0) goto LAB_0001682c;
    uVar2 = *(undefined1 *)(*(int *)(param_2 + 0x2c) + 2);
    disableIRQinterrupts();
    if (-1 < *(int *)(param_1 + 0xa8) << 0x1f) {
LAB_00016628:
      iVar5 = -0x6c;
LAB_000164cc:
      FUN_00013e6c(iVar17,&local_38);
      return iVar5;
    }
    iVar5 = usb_hcd_link_urb_to_ep(param_1,param_2);
    if (iVar5 != 0) goto LAB_000164cc;
    local_30 = &local_30;
    local_2c = local_30;
    iVar5 = FUN_00013a7c(iVar17,param_2,local_30,uVar2,*(int *)(param_2 + 0x2c) + 0x20);
    if (iVar5 == 0) {
LAB_000164bc:
      usb_hcd_unlink_urb_from_ep(param_1,param_2);
      iVar5 = -0xc;
      goto LAB_000164cc;
    }
    if ((*(char *)(iVar5 + 0x4c) == '\x03') && (iVar5 = FUN_00014e1c(iVar17,iVar5), iVar5 != 0)) {
      usb_hcd_unlink_urb_from_ep(param_1,param_2);
      goto LAB_000164cc;
    }
    iVar5 = FUN_00013a7c(iVar17,param_2,&local_38,uVar2,*(int *)(param_2 + 0x2c) + 0x20);
    if (iVar5 == 0) {
LAB_00016626:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0x16626);
      (*pcVar1)();
    }
    if (*(char *)(iVar5 + 0x4c) == '\x03') {
      FUN_00010750(iVar17,iVar5);
      FUN_00013558(iVar17,iVar5);
    }
    else if ((*(char *)(iVar5 + 0x4c) == '\x01') &&
            (iVar17 = iVar5 + 0x20, iVar17 != *(int *)(iVar5 + 0x20))) {
      iVar24 = *(int *)(iVar5 + 0x20);
      piVar6 = *(int **)(iVar5 + 0x24);
      *(int **)(iVar24 + 4) = piVar6;
      *piVar6 = iVar24;
      *(int *)(iVar5 + 0x20) = iVar17;
      *(int *)(iVar5 + 0x24) = iVar17;
    }
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
LAB_000160de:
    iVar17 = 0;
  }
  else {
    if (uVar22 == 2) {
      if (0x4000 < *(uint *)(param_2 + 0x54)) {
        return -0x5a;
      }
LAB_00016080:
      iVar5 = FUN_00013f24(iVar17,param_2,&local_38,param_3);
      if (iVar5 != 0) {
        uVar2 = *(undefined1 *)(*(int *)(param_2 + 0x2c) + 2);
        disableIRQinterrupts();
        if (-1 < *(int *)(param_1 + 0xa8) << 0x1f) goto LAB_00016628;
        iVar5 = usb_hcd_link_urb_to_ep(param_1,param_2);
        if (iVar5 != 0) goto LAB_000164cc;
        iVar5 = FUN_00013a7c(iVar17,param_2,&local_38,uVar2,*(int *)(param_2 + 0x2c) + 0x20);
        if (iVar5 == 0) goto LAB_000164bc;
        if (*(char *)(iVar5 + 0x4c) == '\x03') {
          FUN_00013710(iVar17,iVar5);
        }
        goto LAB_000160de;
      }
    }
    else {
      if (uVar22 != 0) goto LAB_00016080;
      if (*(int *)(*(int *)(param_2 + 0x28) + 0x1c) == 3) {
        iVar5 = FUN_000137dc(iVar17);
        if (iVar5 != 0) {
          if (*(uint *)(param_2 + 0x6c) != (uint)*(ushort *)(iVar5 + 0x40)) {
            return -0x16;
          }
          piVar6 = (int *)FUN_000108d4(*(undefined4 *)(param_2 + 0x68),param_3);
          if (piVar6 != (int *)0x0) {
            iVar24 = *(int *)(param_2 + 0x44);
            iVar14 = *(int *)(param_2 + 0x68) * (uint)*(ushort *)(iVar5 + 0x40);
            piVar6[2] = iVar14;
            uVar22 = *(uint *)(param_2 + 0x68);
            if (uVar22 == 0) {
              if (*(int *)(param_2 + 0x6c) < 8) goto LAB_0001680c;
              disableIRQinterrupts();
            }
            else {
              uVar18 = 0;
              iVar9 = param_2;
              piVar19 = piVar6;
              do {
                uVar18 = uVar18 + 1;
                iVar13 = *(int *)(iVar9 + 0x80);
                uVar8 = *(int *)(iVar9 + 0x7c) + iVar24;
                uVar23 = uVar8 & 0xfff | 0x80000000;
                if ((uVar18 == uVar22) && (-1 < *(int *)(param_2 + 0x3c) << 0x18)) {
                  uVar23 = uVar8 & 0xfff | 0x80008000;
                }
                piVar19[6] = uVar23 | iVar13 << 0x10;
                piVar19[4] = uVar8 & 0xfffff000;
                piVar19[5] = 0;
                iVar9 = iVar9 + 0x10;
                if ((uVar8 & 0xfffff000) != (iVar13 + uVar8 & 0xfffff000)) {
                  *(undefined1 *)(piVar19 + 7) = 1;
                }
                uVar22 = *(uint *)(param_2 + 0x68);
                piVar19 = piVar19 + 6;
              } while (uVar18 < uVar22);
              if (*(int *)(param_2 + 0x6c) < 8) {
LAB_0001680c:
                uVar22 = (iVar14 + 7U >> 3) + 1;
              }
              disableIRQinterrupts();
              if (uVar22 != 0) {
                uVar18 = 0;
                do {
                  if (iVar5 + 0x10 == *(int *)(iVar5 + 0x10)) {
LAB_0001648e:
                    piVar19 = (int *)dma_pool_alloc(*(undefined4 *)(param_1 + 0x330),param_3,
                                                    &local_30);
                    disableIRQinterrupts();
                    if (piVar19 == (int *)0x0) {
                      FUN_000108ac(iVar5,piVar6);
                      return -0xc;
                    }
                  }
                  else {
                    piVar7 = *(int **)(iVar5 + 0x10);
                    piVar19 = piVar7 + -0x1b;
                    if (piVar7[2] == *(int *)(param_1 + 0x2a4)) goto LAB_0001648e;
                    iVar24 = *piVar7;
                    piVar12 = (int *)piVar7[1];
                    *(int **)(iVar24 + 4) = piVar12;
                    *piVar12 = iVar24;
                    local_30 = (undefined4 *******)piVar7[-4];
                    *piVar7 = 0x100;
                    piVar7[1] = 0x200;
                  }
                  __memzero(piVar19,0xa0);
                  uVar18 = uVar18 + 1;
                  piVar19[0x1d] = 29999;
                  piVar19[0x17] = (int)local_30;
                  iVar24 = *piVar6;
                  *(int **)(iVar24 + 4) = piVar19 + 0x1b;
                  piVar19[0x1b] = iVar24;
                  piVar19[0x1c] = (int)piVar6;
                  *piVar6 = (int)(piVar19 + 0x1b);
                } while (uVar18 != uVar22);
              }
            }
            *(int **)(param_2 + 4) = piVar6;
            *(undefined4 *)(param_2 + 0x70) = 0;
            disableIRQinterrupts();
            if (-1 < *(int *)(param_1 + 0xa8) << 0x1f) {
              return -0x6c;
            }
            iVar24 = usb_hcd_link_urb_to_ep(param_1,param_2);
            if (iVar24 != 0) {
              return iVar24;
            }
            iVar24 = FUN_00012e48(iVar17,param_2,iVar5);
            if (iVar24 != 0) {
              if (0 < iVar24) {
                FUN_00010710(iVar17,param_2,0);
                return 0;
              }
LAB_0001690a:
              usb_hcd_unlink_urb_from_ep(param_1,param_2);
              return iVar24;
            }
            iVar24 = iVar5 + 8;
            uVar22 = *(uint *)(iVar5 + 0x38);
            bVar25 = iVar24 == *(int *)(iVar5 + 8);
            uVar23 = *(int *)(param_1 + 0x270) * 8 - 1;
            uVar8 = uVar23 & uVar22;
            uVar18 = uVar23;
            if (bVar25) {
              uVar22 = *(uint *)(param_1 + 0x3c);
              uVar18 = *(uint *)(iVar5 + 0x44);
            }
            puVar10 = *(undefined4 **)(param_2 + 4);
            if (bVar25) {
              *(uint *)(param_1 + 0x3c) = uVar22 + uVar18;
            }
            *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
            uVar22 = puVar10[3];
            if ((int)uVar22 < *(int *)(param_2 + 0x68)) {
              puVar20 = (uint *)0x0;
              uVar18 = uVar8 >> 3;
              do {
                if (puVar20 == (uint *)0x0) goto LAB_000167b2;
                while( true ) {
                  uVar21 = puVar20[0x1e];
                  puVar20[(uVar8 & 7) + 0x1f] = uVar22;
                  puVar20[(uVar8 & 7) + 1] = puVar10[uVar22 * 6 + 6] | uVar21 << 0xc;
                  puVar20[uVar21 + 9] = puVar20[uVar21 + 9] | puVar10[uVar22 * 6 + 4];
                  puVar20[uVar21 + 0x10] = puVar10[uVar22 * 6 + 5] | puVar20[uVar21 + 0x10];
                  if (*(char *)(puVar10 + uVar22 * 6 + 7) != '\0') {
                    uVar11 = puVar10[uVar22 * 6 + 4];
                    iVar14 = puVar10[uVar22 * 6 + 5];
                    puVar20[0x1e] = uVar21 + 1;
                    puVar20[uVar21 + 0x11] =
                         puVar20[uVar21 + 0x11] | iVar14 + (uint)(0xffffefff < uVar11);
                    puVar20[uVar21 + 10] = uVar11 + 0x1000 | puVar20[uVar21 + 10];
                  }
                  uVar22 = uVar22 + 1;
                  uVar8 = uVar23 & uVar8 + *(ushort *)(iVar5 + 0x40);
                  if ((uVar18 == uVar8 >> 3) && (uVar22 != *(uint *)(param_2 + 0x68))) break;
                  uVar18 = uVar18 & *(int *)(param_1 + 0x270) - 1U;
                  piVar6 = (int *)(*(int *)(param_1 + 0x288) + uVar18 * 4);
                  puVar4 = *(uint **)(*(int *)(param_1 + 0x288) + uVar18 * 4);
                  puVar3 = (uint *)(*(int *)(param_1 + 0x274) + uVar18 * 4);
                  while ((puVar4 != (uint *)0x0 && (uVar21 = *puVar3 & 6, uVar21 != 2))) {
                    puVar3 = puVar4;
                    if (uVar21 == 6) {
                      iVar14 = *piVar6;
                      piVar6 = (int *)(iVar14 + 0xc);
                      puVar4 = *(uint **)(iVar14 + 0xc);
                    }
                    else if (uVar21 == 0) {
                      iVar14 = *piVar6;
                      piVar6 = (int *)(iVar14 + 0x60);
                      puVar4 = *(uint **)(iVar14 + 0x60);
                    }
                    else {
                      iVar14 = *piVar6;
                      piVar6 = (int *)(iVar14 + 0x28);
                      puVar4 = *(uint **)(iVar14 + 0x28);
                    }
                  }
                  puVar20[0x18] = (uint)puVar4;
                  *puVar20 = *puVar3;
                  *piVar6 = (int)puVar20;
                  puVar20[0x1d] = uVar18;
                  DataSynchronizationBarrier(0xe);
                  *puVar3 = puVar20[0x17];
                  uVar18 = uVar8 >> 3;
                  if (*(int *)(param_2 + 0x68) <= (int)uVar22) goto LAB_00016754;
LAB_000167b2:
                  piVar6 = (int *)*puVar10;
                  puVar20 = (uint *)(piVar6 + -0x1b);
                  iVar14 = *piVar6;
                  piVar19 = (int *)piVar6[1];
                  *(int **)(iVar14 + 4) = piVar19;
                  *piVar19 = iVar14;
                  puVar16 = *(undefined4 **)(iVar5 + 0xc);
                  *(int **)(iVar5 + 0xc) = piVar6;
                  *piVar6 = iVar24;
                  piVar6[1] = (int)puVar16;
                  *puVar16 = piVar6;
                  piVar6[-2] = param_2;
                  piVar6[-1] = iVar5;
                  piVar6[-0x1b] = 1;
                  piVar6[-0x12] = *(int *)(iVar5 + 0x48);
                  piVar6[-0x11] = *(int *)(iVar5 + 0x4c);
                  iVar14 = *(int *)(iVar5 + 0x50);
                  piVar6[4] = -1;
                  piVar6[5] = -1;
                  piVar6[6] = -1;
                  piVar6[7] = -1;
                  piVar6[-0x10] = iVar14;
                  piVar6[8] = -1;
                  piVar6[9] = -1;
                  piVar6[10] = -1;
                  piVar6[0xb] = -1;
                }
                uVar18 = uVar8 >> 3;
              } while ((int)uVar22 < (int)*(uint *)(param_2 + 0x68));
            }
LAB_00016754:
            *(uint *)(iVar5 + 0x38) = uVar8;
            FUN_000108ac(iVar5,puVar10);
            *(int *)(param_2 + 4) = iVar5;
LAB_00016764:
            iVar5 = *(int *)(param_1 + 0x2b4);
            *(int *)(param_1 + 0x2b4) = iVar5 + 1;
            *(int *)(param_1 + 0x2b0) = *(int *)(param_1 + 0x2b0) + 1;
            if (iVar5 == 0) {
              FUN_00013540(iVar17);
            }
            return 0;
          }
        }
      }
      else {
        iVar5 = FUN_000137dc(iVar17);
        if (iVar5 != 0) {
          if (*(uint *)(param_2 + 0x6c) != (uint)*(ushort *)(iVar5 + 0x2c)) {
            return -0x16;
          }
          piVar6 = (int *)FUN_000108d4(*(undefined4 *)(param_2 + 0x68),param_3);
          if (piVar6 != (int *)0x0) {
            uVar18 = *(uint *)(param_2 + 0x44);
            piVar6[2] = (uint)*(ushort *)(iVar5 + 0x2c) * *(int *)(param_2 + 0x68);
            uVar22 = *(uint *)(param_2 + 0x68);
            if (uVar22 != 0) {
              uVar23 = 0;
              piVar19 = piVar6;
              iVar24 = param_2;
              do {
                uVar23 = uVar23 + 1;
                uVar21 = *(int *)(iVar24 + 0x7c) + uVar18;
                uVar8 = uVar18;
                if (uVar23 != uVar22) {
                  uVar8 = 0x80;
                }
                uVar11 = *(uint *)(iVar24 + 0x80) & 0x3ff;
                if ((uVar23 == uVar22) &&
                   (uVar8 = 0x80000080, (*(uint *)(param_2 + 0x3c) & 0x80) != 0)) {
                  uVar8 = 0x80;
                }
                uVar22 = uVar11 + uVar21 & 0xfffff000;
                piVar19[6] = uVar8 | uVar11 << 0x10;
                piVar19[4] = uVar21;
                piVar19[8] = uVar22;
                piVar19[5] = 0;
                if (uVar22 != (uVar21 & 0xfffff000)) {
                  *(undefined1 *)(piVar19 + 7) = 1;
                }
                if (-1 < *(char *)(iVar5 + 4)) {
                  uVar8 = (uVar11 + 0xbb) / 0xbc;
                  if (0x177 < uVar11 + 0xbb) {
                    uVar8 = uVar8 | 8;
                  }
                  piVar19[8] = uVar22 | uVar8;
                }
                iVar24 = iVar24 + 0x10;
                piVar19 = piVar19 + 6;
                uVar22 = *(uint *)(param_2 + 0x68);
              } while (uVar23 < uVar22);
            }
            disableIRQinterrupts();
            if (0 < *(int *)(param_2 + 0x68)) {
              iVar24 = 0;
              do {
                if (iVar5 + 0x10 == *(int *)(iVar5 + 0x10)) {
LAB_0001626a:
                  piVar7 = (int *)dma_pool_alloc(*(undefined4 *)(param_1 + 0x334),param_3,&local_30)
                  ;
                  disableIRQinterrupts();
                  if (piVar7 == (int *)0x0) {
                    FUN_000108ac(iVar5,piVar6);
                    return -0xc;
                  }
                }
                else {
                  piVar19 = *(int **)(iVar5 + 0x10);
                  piVar7 = piVar19 + -0xd;
                  if (piVar19[2] == *(int *)(param_1 + 0x2a4)) goto LAB_0001626a;
                  iVar14 = *piVar19;
                  piVar12 = (int *)piVar19[1];
                  *(int **)(iVar14 + 4) = piVar12;
                  *piVar12 = iVar14;
                  local_30 = (undefined4 *******)piVar19[-4];
                  *piVar19 = 0x100;
                  piVar19[1] = 0x200;
                }
                __memzero(piVar7,0x60);
                iVar24 = iVar24 + 1;
                piVar7[0xf] = 29999;
                piVar7[9] = (int)local_30;
                iVar14 = *piVar6;
                *(int **)(iVar14 + 4) = piVar7 + 0xd;
                piVar7[0xd] = iVar14;
                piVar7[0xe] = (int)piVar6;
                *piVar6 = (int)(piVar7 + 0xd);
              } while (iVar24 < *(int *)(param_2 + 0x68));
            }
            *(int **)(param_2 + 4) = piVar6;
            *(undefined4 *)(param_2 + 0x70) = 0;
            disableIRQinterrupts();
            if (-1 < *(int *)(param_1 + 0xa8) << 0x1f) {
              return -0x6c;
            }
            iVar24 = usb_hcd_link_urb_to_ep(param_1,param_2);
            if (iVar24 != 0) {
              return iVar24;
            }
            iVar24 = FUN_00012e48(iVar17,param_2,iVar5);
            if (iVar24 != 0) {
              if (0 < iVar24) {
                FUN_00010710(iVar17,param_2,0);
                return 0;
              }
              goto LAB_0001690a;
            }
            iVar24 = *(int *)(iVar5 + 8);
            iVar13 = iVar5 + 8;
            iVar9 = *(int *)(param_1 + 0x270);
            bVar25 = iVar13 == iVar24;
            uVar22 = *(uint *)(iVar5 + 0x38);
            iVar14 = iVar13;
            if (bVar25) {
              iVar24 = *(int *)(param_1 + 0x3c);
              iVar14 = *(int *)(iVar5 + 0x44);
            }
            puVar10 = *(undefined4 **)(param_2 + 4);
            if (bVar25) {
              *(int *)(param_1 + 0x3c) = iVar24 + iVar14;
            }
            *(int *)(param_1 + 0x44) = *(int *)(param_1 + 0x44) + 1;
            iVar24 = puVar10[3];
            if (iVar24 < *(int *)(param_2 + 0x68)) {
              puVar16 = puVar10 + iVar24 * 6;
              do {
                if (puVar10 == (undefined4 *)*puVar10) goto LAB_00016626;
                piVar19 = (int *)*puVar10;
                iVar14 = *piVar19;
                piVar6 = (int *)piVar19[1];
                *(int **)(iVar14 + 4) = piVar6;
                *piVar6 = iVar14;
                puVar15 = *(undefined4 **)(iVar5 + 0xc);
                *(int **)(iVar5 + 0xc) = piVar19;
                *piVar19 = iVar13;
                piVar19[1] = (int)puVar15;
                *puVar15 = piVar19;
                piVar19[-1] = iVar5;
                piVar19[-2] = param_2;
                piVar19[-0xd] = 1;
                piVar19[-0xc] = *(int *)(iVar5 + 0x54);
                piVar19[-0xb] = *(int *)(iVar5 + 0x3c);
                iVar14 = puVar16[6];
                piVar19[-7] = 1;
                piVar19[-10] = iVar14;
                uVar18 = puVar16[4];
                iVar14 = puVar16[5];
                piVar19[-9] = uVar18;
                piVar19[-6] = iVar14;
                piVar19[-8] = puVar16[8];
                if (*(char *)(puVar16 + 7) != '\0') {
                  iVar14 = iVar14 + (uint)(0xffffefff < uVar18);
                }
                piVar19[-5] = iVar14;
                piVar19[3] = iVar24;
                uVar18 = *(int *)(param_1 + 0x270) - 1U & uVar22 >> 3;
                piVar19[-3] = *(int *)(*(int *)(param_1 + 0x288) + uVar18 * 4);
                piVar19[-0xd] = *(int *)(*(int *)(param_1 + 0x274) + uVar18 * 4);
                *(int **)(*(int *)(param_1 + 0x288) + uVar18 * 4) = piVar19 + -0xd;
                piVar19[2] = uVar18;
                DataSynchronizationBarrier(0xe);
                iVar24 = iVar24 + 1;
                puVar16 = puVar16 + 6;
                *(uint *)(*(int *)(param_1 + 0x274) + uVar18 * 4) = piVar19[-4] | 4;
                uVar22 = uVar22 + *(ushort *)(iVar5 + 0x40);
              } while (iVar24 < *(int *)(param_2 + 0x68));
            }
            *(uint *)(iVar5 + 0x38) = iVar9 * 8 - 1U & uVar22;
            FUN_000108ac(iVar5);
            *(int *)(param_2 + 4) = iVar5;
            goto LAB_00016764;
          }
        }
      }
    }
LAB_0001682c:
    iVar17 = -0xc;
  }
  return iVar17;
}
