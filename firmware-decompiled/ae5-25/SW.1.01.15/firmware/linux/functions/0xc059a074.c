// 功能：功能未能确认；SCSI的入队路径（scsi_queue_rq），调用 scsi_prep_state_check、get_device、__memzero。
// 名称：scsi_queue_rq
// 地址：0xc059a074
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 scsi_queue_rq(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;

  iVar10 = *param_2;
  iVar13 = iVar10 + 0xe8;
  iVar15 = *(int *)(iVar10 + 0x18);
  piVar9 = *(int **)(iVar15 + 0x200);
  iVar12 = *piVar9;
  iVar2 = scsi_prep_state_check(piVar9,iVar10);
  if (iVar2 != 0) {
    if (iVar2 == 2) goto LAB_c059a12e;
    goto LAB_c059a09c;
  }
  piVar14 = piVar9 + 0x3a;
  iVar2 = get_device(piVar14);
  if (iVar2 == 0) goto LAB_c059a12e;
  puVar11 = (uint *)(piVar9 + 6);
  HintPreloadData(puVar11);
  do {
    ExclusiveAccess(puVar11);
    uVar6 = *puVar11;
    uVar7 = uVar6 + 1;
    bVar1 = (bool)hasExclusiveAccess(puVar11);
  } while (!bVar1);
  *puVar11 = uVar7;
  if (piVar9[7] == 0) {
LAB_c059a15a:
    if (uVar6 < *(ushort *)(piVar9 + 0xc)) {
      iVar2 = piVar9[0x3a];
      if ((int)((uint)*(byte *)(iVar2 + 0x144) << 0x1e) < 0) {
        disableIRQinterrupts();
        if (piVar9 == *(int **)(iVar2 + -0x18) || *(int **)(iVar2 + -0x18) == (int *)0x0) {
          *(int **)(iVar2 + -0x18) = piVar9;
          enableIRQinterrupts();
          goto LAB_c059a182;
        }
        enableIRQinterrupts();
        iVar12 = 1;
      }
      else {
LAB_c059a182:
        if (*(int *)(iVar2 + 0x150) == 0) {
LAB_c059a258:
          if ((*(int *)(iVar12 + 300) - 5U < 3) ||
             ((int)((uint)*(byte *)(iVar12 + 0xe8) << 0x19) < 0)) {
            iVar12 = 1;
          }
          else {
            puVar4 = (uint *)(iVar12 + 0x94);
            HintPreloadData(puVar4);
            do {
              ExclusiveAccess(puVar4);
              uVar6 = *puVar4;
              bVar1 = (bool)hasExclusiveAccess(puVar4);
            } while (!bVar1);
            *puVar4 = uVar6 + 1;
            if (*(int *)(iVar12 + 0x98) < 1) {
              if (((int)*(uint *)(iVar12 + 0xcc) < 1) || (uVar6 < *(uint *)(iVar12 + 0xcc))) {
LAB_c059a2be:
                if (-1 < (int)((uint)*(byte *)(iVar12 + 0xe8) << 0x1b)) {
                  piVar3 = piVar9 + 10;
                  if (piVar3 != (int *)piVar9[10]) {
                    disableIRQinterrupts();
                    if (piVar3 != (int *)piVar9[10]) {
                      iVar2 = piVar9[10];
                      piVar5 = (int *)piVar9[0xb];
                      *(int **)(iVar2 + 4) = piVar5;
                      *piVar5 = iVar2;
                      piVar9[10] = (int)piVar3;
                      piVar9[0xb] = (int)piVar3;
                    }
                    enableIRQinterrupts();
                  }
                  if ((*(uint *)(iVar10 + 0x28) & 0x10000) == 0) {
                    uVar8 = *(undefined4 *)(iVar10 + 0x174);
                    iVar2 = iVar10 + 0xec;
                    piVar3 = *(int **)(*(int *)(iVar10 + 0x18) + 0x200);
                    iVar12 = *piVar3;
                    __memzero(iVar13,0xcc);
                    *(undefined4 *)(iVar10 + 0x108) = 0xc0598311;
                    *(char *)(iVar10 + 0x1b0) = (char)*(undefined4 *)(iVar10 + 0x98);
                    *(int *)(iVar10 + 0x94) = iVar13;
                    *(undefined4 *)(iVar10 + 0x14c) = *(undefined4 *)(iVar10 + 0xb0);
                    *(int *)(iVar10 + 0x170) = iVar10;
                    *(undefined4 *)(iVar10 + 0xfc) = 0xffffffe0;
                    *(int *)(iVar10 + 0x104) = iVar10 + 0x100;
                    *(undefined4 *)(iVar10 + 0x174) = uVar8;
                    *(int **)(iVar10 + 0xe8) = piVar3;
                    *(undefined1 *)(iVar10 + 0x140) = 0;
                    *(int *)(iVar10 + 0xec) = iVar2;
                    *(int *)(iVar10 + 0xf0) = iVar2;
                    *(int *)(iVar10 + 0x100) = iVar10 + 0x100;
                    init_timer_key(iVar10 + 0x10c,0x200000,0);
                    *(undefined4 *)(iVar10 + 0x118) = 0xc042c781;
                    *(int *)(iVar10 + 0x11c) = iVar10 + 0xfc;
                    *(undefined4 *)(iVar10 + 0x134) = 0xffff8ad0;
                    if ((int)((uint)*(byte *)(iVar12 + 0xe9) << 0x1c) < 0) {
                      disableIRQinterrupts();
                      piVar5 = (int *)piVar3[9];
                      piVar3[9] = iVar2;
                      *(int **)(iVar10 + 0xec) = piVar3 + 8;
                      *(int **)(iVar10 + 0xf0) = piVar5;
                      *piVar5 = iVar2;
                      enableIRQinterrupts();
                    }
                    iVar2 = *(int *)(*(int *)(iVar12 + 0x4c) + 0xb0) + 0xcc + iVar13;
                    *(int *)(iVar10 + 0x150) = iVar2;
                    if (*(int *)(iVar12 + 0x110) != 0) {
                      uVar6 = (uint)*(ushort *)(iVar12 + 0xd2);
                      if (0x7f < uVar6) {
                        uVar6 = 0x80;
                      }
                      iVar2 = iVar2 + uVar6 * 0x10;
                      *(int *)(iVar10 + 0x164) = iVar2;
                      __memzero(iVar2,0x14);
                      **(int **)(iVar10 + 0x164) = (int)(*(int **)(iVar10 + 0x164) + 5);
                    }
                    iVar2 = *(int *)(iVar10 + 0xe4);
                    if (iVar2 != 0) {
                      __memzero(iVar2 + 0xe8,0x14);
                      *(int *)(iVar2 + 0x94) = iVar2 + 0xe8;
                      *(int *)(iVar2 + 0xe8) = iVar2 + 0xfc;
                    }
                    blk_mq_start_request(iVar10);
                    iVar2 = scsi_setup_cmnd(piVar3,iVar10);
                    if (iVar2 == 0) {
                      *(uint *)(iVar10 + 0x28) = *(uint *)(iVar10 + 0x28) | 0x10000;
                      goto LAB_c059a4ae;
                    }
                    if (iVar2 == 2) goto LAB_c059a414;
                    iVar12 = 2;
                  }
                  else {
                    blk_mq_start_request(iVar10);
LAB_c059a4ae:
                    if ((*(byte *)((int)piVar9 + 0xa9) & 0x10) == 0) {
                      uVar6 = *(uint *)(iVar10 + 0x1ac) & 0xfffffffe;
                    }
                    else {
                      uVar6 = *(uint *)(iVar10 + 0x1ac) | 1;
                    }
                    *(uint *)(iVar10 + 0x1ac) = uVar6;
                    scsi_init_cmd_errh(iVar13);
                    *(undefined4 *)(iVar10 + 0x178) = 0xc05996b9;
                    iVar2 = scsi_dispatch_cmd(iVar13);
                    if (iVar2 == 0) {
                      return 0;
                    }
                    piVar3 = *(int **)(iVar10 + 0xe8);
                    if (iVar2 < 0x1058) {
                      if (iVar2 < 0x1056) {
                        if (iVar2 != 0x1055) goto LAB_c059a414;
                        iVar12 = 1;
                        *(undefined4 *)(*piVar3 + 0x98) = *(undefined4 *)(*piVar3 + 0x10c);
                      }
                      else {
                        iVar12 = 1;
                        piVar3[7] = piVar3[0x35];
                      }
                    }
                    else if (iVar2 == 0x1058) {
                      iVar12 = 1;
                      *(undefined4 *)(piVar3[0x3a] + 0x14c) = *(undefined4 *)(piVar3[0x3a] + 0x154);
                    }
                    else {
LAB_c059a414:
                      iVar12 = 1;
                    }
                  }
                  HintPreloadData(puVar4);
                  do {
                    ExclusiveAccess(puVar4);
                    bVar1 = (bool)hasExclusiveAccess(puVar4);
                  } while (!bVar1);
                  *puVar4 = *puVar4 - 1;
                  goto LAB_c059a438;
                }
              }
LAB_c059a47a:
              disableIRQinterrupts();
              piVar3 = piVar9 + 10;
              if (piVar3 == (int *)piVar9[10]) {
                piVar5 = *(int **)(iVar12 + 0x20);
                *(int **)(iVar12 + 0x20) = piVar3;
                piVar9[10] = iVar12 + 0x1c;
                piVar9[0xb] = (int)piVar5;
                *piVar5 = (int)piVar3;
              }
              enableIRQinterrupts();
            }
            else {
              if (uVar6 != 0) goto LAB_c059a47a;
              piVar3 = (int *)(iVar12 + 0x98);
              HintPreloadData(piVar3);
              do {
                ExclusiveAccess(piVar3);
                iVar2 = *piVar3;
                bVar1 = (bool)hasExclusiveAccess(piVar3);
              } while (!bVar1);
              *piVar3 = iVar2 + -1;
              if (iVar2 + -1 < 1) goto LAB_c059a2be;
            }
            HintPreloadData(puVar4);
            do {
              ExclusiveAccess(puVar4);
              bVar1 = (bool)hasExclusiveAccess(puVar4);
            } while (!bVar1);
            *puVar4 = *puVar4 - 1;
            iVar12 = 1;
          }
LAB_c059a438:
          if (*(int *)(piVar9[0x3a] + 0x150) != 0) {
            piVar3 = (int *)(piVar9[0x3a] + 0x148);
            HintPreloadData(piVar3);
            do {
              ExclusiveAccess(piVar3);
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = *piVar3 + -1;
          }
        }
        else {
          puVar4 = (uint *)(iVar2 + 0x148);
          HintPreloadData(puVar4);
          do {
            ExclusiveAccess(puVar4);
            uVar6 = *puVar4;
            bVar1 = (bool)hasExclusiveAccess(puVar4);
          } while (!bVar1);
          *puVar4 = uVar6 + 1;
          if (*(int *)(iVar2 + 0x14c) < 1) {
LAB_c059a1d0:
            if (uVar6 < *(uint *)(iVar2 + 0x150)) goto LAB_c059a258;
LAB_c059a1d8:
            disableIRQinterrupts();
            piVar3 = (int *)piVar9[0xb];
            iVar15 = piVar9[10];
            *(int **)(iVar15 + 4) = piVar3;
            *piVar3 = iVar15;
            piVar3 = *(int **)(iVar12 + 0x20);
            *(int **)(iVar12 + 0x20) = piVar9 + 10;
            piVar9[10] = iVar12 + 0x1c;
            piVar9[0xb] = (int)piVar3;
            *piVar3 = (int)(piVar9 + 10);
            enableIRQinterrupts();
          }
          else {
            if (uVar6 != 0) goto LAB_c059a1d8;
            piVar3 = (int *)(iVar2 + 0x14c);
            HintPreloadData(piVar3);
            do {
              ExclusiveAccess(piVar3);
              iVar15 = *piVar3;
              bVar1 = (bool)hasExclusiveAccess(piVar3);
            } while (!bVar1);
            *piVar3 = iVar15 + -1;
            if (iVar15 + -1 < 1) goto LAB_c059a1d0;
          }
          iVar12 = 1;
          if (*(int *)(iVar2 + 0x150) != 0) {
            HintPreloadData(puVar4);
            do {
              ExclusiveAccess(puVar4);
              bVar1 = (bool)hasExclusiveAccess(puVar4);
            } while (!bVar1);
            *puVar4 = *puVar4 - 1;
            iVar12 = 1;
          }
        }
      }
      HintPreloadData(puVar11);
      do {
        ExclusiveAccess(puVar11);
        bVar1 = (bool)hasExclusiveAccess(puVar11);
      } while (!bVar1);
      *puVar11 = *puVar11 - 1;
      put_device(piVar14);
      if (iVar12 == 2) {
LAB_c059a09c:
        if ((*(uint *)(iVar10 + 0x28) & 0x10000) == 0) {
          return 2;
        }
        scsi_mq_uninit_cmd(iVar13);
        return 2;
      }
      goto LAB_c059a12e;
    }
  }
  else if (uVar7 == 1) {
    piVar3 = piVar9 + 7;
    HintPreloadData(piVar3);
    do {
      ExclusiveAccess(piVar3);
      iVar2 = *piVar3;
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = iVar2 + -1;
    if (iVar2 + -1 < 1) goto LAB_c059a15a;
    if (*(int *)(iVar15 + 0x6c) == 0) {
      blk_delay_queue(iVar15,3);
    }
  }
  HintPreloadData(puVar11);
  do {
    ExclusiveAccess(puVar11);
    bVar1 = (bool)hasExclusiveAccess(puVar11);
  } while (!bVar1);
  *puVar11 = *puVar11 - 1;
  put_device(piVar14);
LAB_c059a12e:
  blk_mq_stop_hw_queue(param_1);
  if ((piVar9[6] == 0) && (1 < piVar9[0xe1] - 8U)) {
    blk_mq_delay_queue(param_1,3);
    return 1;
  }
  return 1;
}
