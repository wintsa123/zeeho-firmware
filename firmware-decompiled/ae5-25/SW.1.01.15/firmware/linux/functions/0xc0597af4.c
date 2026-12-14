// 功能：错误恢复主流程：遍历 host 设备，尝试 TUR/STU、设备/目标/总线/主机复位，仍不可用则将设备 offline，并整理已完成命令。
// 名称：scsi_eh_ready_devs
// 地址：0xc0597af4
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

void scsi_eh_ready_devs(int param_1,int *******param_2,int ******param_3)

{
  int ******ppppppiVar1;
  int iVar2;
  int iVar3;
  int *******pppppppiVar4;
  int *******pppppppiVar5;
  uint uVar6;
  int ******ppppppiVar7;
  int **ppiVar8;
  int ******ppppppiVar9;
  int *******pppppppiVar10;
  int *******pppppppiVar11;
  int *****pppppiVar12;
  bool bVar13;
  int *******pppppppiStack_38;
  int *******pppppppiStack_34;
  int *******pppppppiStack_30;
  int *******pppppppiStack_2c;

  ppppppiVar1 = (int ******)__scsi_iterate_devices(param_1,0);
  if (ppppppiVar1 != (int ******)0x0) {
    do {
      if (((*(int *)(param_1 + 0xac) != 0) &&
          (uVar6 = *(uint *)(param_1 + 0xa8), uVar6 != 0xffffffff)) &&
         (-1 < (int)((-30000 - *(int *)(param_1 + 0xac)) - uVar6 & ~uVar6))) break;
      pppppppiVar10 = (int *******)*param_2;
joined_r0xc0597b44:
      if (param_2 != pppppppiVar10) {
        pppppppiVar11 = pppppppiVar10 + -3;
        if (((*pppppppiVar11 != ppppppiVar1) || (((uint)*pppppppiVar10[0x20] & 0x70) != 0x70)) ||
           (iVar2 = scsi_check_sense(pppppppiVar11), iVar2 != 0x2003)) goto LAB_c0597b48;
        if (((pppppppiVar11 != (int *******)0x0) &&
            ((int)((uint)*(byte *)((int)*pppppppiVar11 + 0xab) << 0x1d) < 0)) &&
           (iVar2 = scsi_eh_try_stu_part_0(pppppppiVar11), iVar2 == 0)) {
          pppppiVar12 = ppppppiVar1[0xe1];
          bVar13 = (int *****)0x3 < pppppiVar12;
          if (pppppiVar12 != (int *****)0x4) {
            bVar13 = pppppiVar12 != (int *****)0x6;
          }
          if ((!bVar13 || (pppppiVar12 == (int *****)0x4 || pppppiVar12 == (int *****)0x7)) ||
             (iVar2 = scsi_eh_tur(pppppppiVar11), iVar2 == 0)) {
            pppppppiVar10 = (int *******)*param_2;
            ppppppiVar7 = *pppppppiVar10;
            if (param_2 != pppppppiVar10) {
              pppppppiVar11 = pppppppiVar10 + -3;
              do {
                pppppppiVar4 = (int *******)(ppppppiVar7 + -3);
                if ((*pppppppiVar11 == ppppppiVar1) &&
                   (((pppppppiVar11[0x22][9] == (int *****)0x2 ||
                     (ppiVar8 = (*pppppppiVar11[0x22][0x1b][0x84])[0x14], ppiVar8 == (int **)0x0))
                    || (iVar2 = (*(code *)ppiVar8)(pppppppiVar11,0x2002), iVar2 == 0x2002)))) {
                  ppppppiVar7 = pppppppiVar11[3];
                  ppppppiVar9 = pppppppiVar11[4];
                  pppppppiVar11[0x11] = (int ******)0x0;
                  ppppppiVar7[1] = (int *****)ppppppiVar9;
                  *ppppppiVar9 = (int *****)ppppppiVar7;
                  ppppppiVar7 = (int ******)param_3[1];
                  param_3[1] = (int *****)pppppppiVar10;
                  pppppppiVar11[3] = param_3;
                  pppppppiVar11[4] = ppppppiVar7;
                  *ppppppiVar7 = (int *****)pppppppiVar10;
                  ppppppiVar7 = pppppppiVar4[3];
                }
                else {
                  ppppppiVar7 = pppppppiVar4[3];
                }
                pppppppiVar10 = pppppppiVar4 + 3;
                pppppppiVar11 = pppppppiVar4;
              } while (param_2 != pppppppiVar10);
              ppppppiVar1 = (int ******)__scsi_iterate_devices(param_1,ppppppiVar1);
              goto joined_r0xc0597eee;
            }
          }
        }
      }
      ppppppiVar1 = (int ******)__scsi_iterate_devices(param_1,ppppppiVar1);
joined_r0xc0597eee:
    } while (ppppppiVar1 != (int ******)0x0);
  }
  if (param_2 != (int *******)*param_2) {
    ppppppiVar1 = (int ******)__scsi_iterate_devices(param_1,0);
    while ((ppppppiVar1 != (int ******)0x0 &&
           (((*(int *)(param_1 + 0xac) == 0 ||
             (uVar6 = *(uint *)(param_1 + 0xa8), uVar6 == 0xffffffff)) ||
            ((int)((-30000 - *(int *)(param_1 + 0xac)) - uVar6 & ~uVar6) < 0))))) {
      for (pppppppiVar10 = (int *******)*param_2; param_2 != pppppppiVar10;
          pppppppiVar10 = (int *******)*pppppppiVar10) {
        pppppppiVar11 = pppppppiVar10 + -3;
        if (*pppppppiVar11 == ppppppiVar1) {
          if ((pppppppiVar11 == (int *******)0x0) || ((*ppppppiVar1)[0x13][8] == (int ***)0x0))
          break;
          iVar2 = (*(code *)(*ppppppiVar1)[0x13][8])(pppppppiVar11);
          if (iVar2 == 0x2002) {
            *(byte *)((int)*pppppppiVar11 + 0xa9) =
                 *(byte *)((int)*pppppppiVar11 + 0xa9) & 0x9f | 0x60;
            pppppiVar12 = ppppppiVar1[0xe1];
            bVar13 = (int *****)0x3 < pppppiVar12;
            if (pppppiVar12 != (int *****)0x4) {
              bVar13 = pppppiVar12 != (int *****)0x6;
            }
            if ((bVar13 && (pppppiVar12 != (int *****)0x4 && pppppiVar12 != (int *****)0x7)) &&
               (iVar3 = scsi_eh_tur(pppppppiVar11), iVar3 != 0)) break;
          }
          else if (iVar2 != 0x2009) break;
          pppppppiVar10 = (int *******)*param_2;
          if (param_2 != pppppppiVar10) {
            pppppppiVar11 = (int *******)*pppppppiVar10;
            do {
              if (pppppppiVar10[-3] == ppppppiVar1) {
                if ((pppppppiVar10[0x1f][9] == (int *****)0x2) ||
                   (ppiVar8 = (*pppppppiVar10[0x1f][0x1b][0x84])[0x14], ppiVar8 == (int **)0x0)) {
                  iVar3 = iVar2;
                }
                else {
                  iVar3 = (*(code *)ppiVar8)(pppppppiVar10 + -3,iVar2);
                }
                if (iVar3 != 0x2003) {
                  ppppppiVar7 = *pppppppiVar10;
                  ppppppiVar9 = pppppppiVar10[1];
                  pppppppiVar10[0xe] = (int ******)0x0;
                  ppppppiVar7[1] = (int *****)ppppppiVar9;
                  *ppppppiVar9 = (int *****)ppppppiVar7;
                  ppppppiVar7 = (int ******)param_3[1];
                  param_3[1] = (int *****)pppppppiVar10;
                  *pppppppiVar10 = param_3;
                  pppppppiVar10[1] = ppppppiVar7;
                  *ppppppiVar7 = (int *****)pppppppiVar10;
                }
              }
              bVar13 = param_2 != pppppppiVar11;
              pppppppiVar10 = pppppppiVar11;
              pppppppiVar11 = (int *******)*pppppppiVar11;
            } while (bVar13);
          }
          break;
        }
      }
      ppppppiVar1 = (int ******)__scsi_iterate_devices(param_1,ppppppiVar1);
    }
    if (param_2 != (int *******)*param_2) {
      pppppppiStack_30 = (int *******)&pppppppiStack_30;
      pppppppiVar10 = (int *******)&pppppppiStack_30;
      pppppppiStack_38 = (int *******)&pppppppiStack_38;
      pppppppiStack_34 = (int *******)&pppppppiStack_38;
      if (param_2 != (int *******)*param_2) {
        pppppppiStack_38 = (int *******)*param_2;
        pppppppiStack_34 = (int *******)param_2[1];
        pppppppiStack_38[1] = (int ******)&pppppppiStack_38;
        *pppppppiStack_34 = (int ******)&pppppppiStack_38;
        *param_2 = (int ******)param_2;
        param_2[1] = (int ******)param_2;
      }
joined_r0xc0597c12:
      pppppppiStack_2c = pppppppiVar10;
      if (&pppppppiStack_38 != (int ********)pppppppiStack_38) {
        if (((*(int *)(param_1 + 0xac) == 0) ||
            (uVar6 = *(uint *)(param_1 + 0xa8), uVar6 == 0xffffffff)) ||
           ((int)((-30000 - *(int *)(param_1 + 0xac)) - uVar6 & ~uVar6) < 0)) {
          pppppiVar12 = pppppppiStack_38[-3][0x11];
          iVar2 = scsi_try_target_reset(pppppppiStack_38 + -3);
          pppppppiVar4 = pppppppiStack_38 + -3;
          ppppppiVar1 = *pppppppiStack_38;
          pppppppiVar11 = pppppppiStack_38;
          pppppppiVar10 = pppppppiStack_2c;
joined_r0xc0597f42:
          pppppppiVar5 = pppppppiVar4;
          if ((int ********)pppppppiVar11 != &pppppppiStack_38) {
            do {
              pppppppiVar4 = (int *******)(ppppppiVar1 + -3);
              if (pppppiVar12 == (*pppppppiVar5)[0x11]) {
                ppppppiVar7 = pppppppiVar5[3];
                ppppppiVar1 = pppppppiVar5[4];
                if (iVar2 == 0x2002) goto code_r0xc0597f84;
                if (iVar2 == 0x2009) {
                  pppppppiVar5[0x11] = (int ******)0x0;
                  ppppppiVar7[1] = (int *****)ppppppiVar1;
                  *ppppppiVar1 = (int *****)ppppppiVar7;
                  ppppppiVar1 = (int ******)param_3[1];
                  param_3[1] = (int *****)pppppppiVar11;
                  pppppppiVar5[3] = param_3;
                  pppppppiVar5[4] = ppppppiVar1;
                  *ppppppiVar1 = (int *****)pppppppiVar11;
                }
                else {
                  ppppppiVar7[1] = (int *****)ppppppiVar1;
                  *ppppppiVar1 = (int *****)ppppppiVar7;
                  ppppppiVar1 = *param_2;
                  ppppppiVar1[1] = (int *****)pppppppiVar11;
                  pppppppiVar5[3] = ppppppiVar1;
                  pppppppiVar5[4] = (int ******)param_2;
                  *param_2 = (int ******)pppppppiVar11;
                }
              }
              pppppppiVar11 = pppppppiVar4 + 3;
              ppppppiVar1 = *pppppppiVar11;
              pppppppiVar5 = pppppppiVar4;
              if ((int ********)pppppppiVar11 == &pppppppiStack_38) break;
            } while( true );
          }
          goto joined_r0xc0597c12;
        }
        if (&pppppppiStack_30 != (int ********)pppppppiStack_30) {
          ppppppiVar1 = *param_2;
          pppppppiStack_30[1] = (int ******)param_2;
          *param_2 = (int ******)pppppppiStack_30;
          *pppppppiVar10 = ppppppiVar1;
          ppppppiVar1[1] = (int *****)pppppppiVar10;
        }
        pppppppiVar10 = pppppppiStack_34;
        if (&pppppppiStack_38 != (int ********)pppppppiStack_38) {
          ppppppiVar1 = *param_2;
          pppppppiStack_38[1] = (int ******)param_2;
          *param_2 = (int ******)pppppppiStack_38;
          *pppppppiVar10 = ppppppiVar1;
          ppppppiVar1[1] = (int *****)pppppppiVar10;
          pppppppiStack_38 = (int *******)&pppppppiStack_38;
        }
        if (param_2 == (int *******)*param_2) {
          return;
        }
        goto LAB_c0597c84;
      }
      iVar2 = scsi_eh_test_devices(&pppppppiStack_30,param_2,param_3,0);
      if (iVar2 == 0) {
LAB_c0597c84:
        pppppiVar12 = (int *****)0x0;
        pppppppiStack_30 = (int *******)&pppppppiStack_30;
        pppppppiStack_2c = (int *******)&pppppppiStack_30;
        do {
          if (((*(int *)(param_1 + 0xac) != 0) &&
              (uVar6 = *(uint *)(param_1 + 0xa8), uVar6 != 0xffffffff)) &&
             (-1 < (int)((-30000 - *(int *)(param_1 + 0xac)) - uVar6 & ~uVar6))) {
            if (&pppppppiStack_30 != (int ********)pppppppiStack_30) {
              ppppppiVar1 = *param_2;
              pppppppiStack_30[1] = (int ******)param_2;
              *param_2 = (int ******)pppppppiStack_30;
              *pppppppiStack_2c = ppppppiVar1;
              ppppppiVar1[1] = (int *****)pppppppiStack_2c;
            }
            uVar6 = (uint)(param_2 == (int *******)*param_2);
            goto LAB_c0597cd4;
          }
          for (pppppppiVar10 = (int *******)*param_2; pppppppiVar11 = pppppppiStack_2c,
              param_2 != pppppppiVar10; pppppppiVar10 = (int *******)*pppppppiVar10) {
            if (pppppppiVar10[-3][0x12] == pppppiVar12) {
              if (pppppppiVar10 + -3 != (int *******)0x0) {
                iVar2 = scsi_try_bus_reset();
                pppppppiVar11 = pppppppiStack_2c;
                if (iVar2 == 0x2009 || iVar2 == 0x2002) {
                  pppppppiVar4 = (int *******)*param_2;
                  pppppppiVar10 = (int *******)**param_2;
                  while( true ) {
                    pppppppiStack_2c = pppppppiVar4;
                    if (param_2 == pppppppiStack_2c) break;
                    if (pppppppiStack_2c[-3][0x12] == pppppiVar12) {
                      ppppppiVar7 = *pppppppiStack_2c;
                      ppppppiVar1 = pppppppiStack_2c[1];
                      if (iVar2 == 0x2009) {
                        pppppppiStack_2c[0xe] = (int ******)0x0;
                        ppppppiVar7[1] = (int *****)ppppppiVar1;
                        *ppppppiVar1 = (int *****)ppppppiVar7;
                        ppppppiVar1 = (int ******)param_3[1];
                        param_3[1] = (int *****)pppppppiStack_2c;
                        *pppppppiStack_2c = param_3;
                        pppppppiStack_2c[1] = ppppppiVar1;
                        *ppppppiVar1 = (int *****)pppppppiStack_2c;
                      }
                      else {
                        ppppppiVar7[1] = (int *****)ppppppiVar1;
                        *ppppppiVar1 = (int *****)ppppppiVar7;
                        *pppppppiStack_2c = (int ******)&pppppppiStack_30;
                        pppppppiStack_2c[1] = (int ******)pppppppiVar11;
                        *pppppppiVar11 = (int ******)pppppppiStack_2c;
                        pppppppiVar11 = pppppppiStack_2c;
                      }
                    }
                    pppppppiStack_2c = pppppppiVar11;
                    pppppppiVar4 = pppppppiVar10;
                    pppppppiVar10 = (int *******)*pppppppiVar10;
                    pppppppiVar11 = pppppppiStack_2c;
                  }
                }
              }
              break;
            }
          }
          pppppppiStack_2c = pppppppiVar11;
          pppppiVar12 = (int *****)((int)pppppiVar12 + 1);
        } while (pppppiVar12 <= *(int ******)(param_1 + 0xb0));
        uVar6 = scsi_eh_test_devices(&pppppppiStack_30,param_2,param_3,0);
LAB_c0597cd4:
        if (uVar6 == 0) {
          pppppppiStack_30 = (int *******)&pppppppiStack_30;
          pppppppiStack_2c = (int *******)&pppppppiStack_30;
          if (param_2 != (int *******)*param_2) {
            iVar2 = scsi_try_host_reset(*param_2 + -3);
            if (iVar2 == 0x2002) {
              if (param_2 != (int *******)*param_2) {
                pppppppiVar11 = (int *******)*param_2;
                ppppppiVar1 = param_2[1];
                pppppppiVar11[1] = (int ******)&pppppppiStack_30;
                *ppppppiVar1 = (int *****)pppppppiStack_30;
                pppppppiVar10 = pppppppiStack_30 + 1;
                pppppppiStack_30 = pppppppiVar11;
                *pppppppiVar10 = ppppppiVar1;
                *param_2 = (int ******)param_2;
                param_2[1] = (int ******)param_2;
              }
            }
            else if (iVar2 == 0x2009) {
              pppppppiVar11 = (int *******)*param_2;
              pppppppiVar10 = (int *******)*pppppppiVar11;
              if (param_2 != pppppppiVar11) {
                do {
                  pppppppiVar4 = pppppppiVar10;
                  ppppppiVar1 = pppppppiVar11[1];
                  pppppppiVar11[0xe] = (int ******)0x0;
                  pppppppiVar4[1] = ppppppiVar1;
                  *ppppppiVar1 = (int *****)pppppppiVar4;
                  ppppppiVar1 = (int ******)param_3[1];
                  param_3[1] = (int *****)pppppppiVar11;
                  *pppppppiVar11 = param_3;
                  pppppppiVar11[1] = ppppppiVar1;
                  *ppppppiVar1 = (int *****)pppppppiVar11;
                  pppppppiVar10 = (int *******)*pppppppiVar4;
                  pppppppiVar11 = pppppppiVar4;
                } while (param_2 != pppppppiVar4);
              }
            }
          }
          iVar2 = scsi_eh_test_devices(&pppppppiStack_30,param_2,param_3,1);
          if (iVar2 == 0) {
            pppppppiVar10 = (int *******)*param_2;
            pppppppiVar11 = (int *******)**param_2;
            while (param_2 != pppppppiVar10) {
              sdev_prefix_printk(&DAT_c074e7f8,pppppppiVar10[-3],0,
                                 "Device offlined - not ready after error recovery\n");
              scsi_device_set_state(pppppppiVar10[-3],6);
              ppppppiVar1 = *pppppppiVar10;
              ppppppiVar7 = pppppppiVar10[1];
              pppppppiVar10[0xe] = (int ******)0x0;
              ppppppiVar1[1] = (int *****)ppppppiVar7;
              *ppppppiVar7 = (int *****)ppppppiVar1;
              ppppppiVar1 = (int ******)param_3[1];
              param_3[1] = (int *****)pppppppiVar10;
              *pppppppiVar10 = param_3;
              pppppppiVar10[1] = ppppppiVar1;
              *ppppppiVar1 = (int *****)pppppppiVar10;
              pppppppiVar10 = pppppppiVar11;
              pppppppiVar11 = (int *******)*pppppppiVar11;
            }
          }
        }
      }
    }
  }
  return;
LAB_c0597b48:
  pppppppiVar10 = (int *******)*pppppppiVar10;
  goto joined_r0xc0597b44;
code_r0xc0597f84:
  ppppppiVar7[1] = (int *****)ppppppiVar1;
  *ppppppiVar1 = (int *****)ppppppiVar7;
  pppppppiVar5[3] = (int ******)&pppppppiStack_30;
  pppppppiVar5[4] = (int ******)pppppppiVar10;
  pppppppiStack_2c = pppppppiVar11;
  *pppppppiVar10 = (int ******)pppppppiVar11;
  pppppppiVar11 = pppppppiVar4 + 3;
  ppppppiVar1 = *pppppppiVar11;
  pppppppiVar10 = pppppppiStack_2c;
  goto joined_r0xc0597f42;
}
