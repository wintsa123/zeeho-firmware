// 功能：等待异步地址解析请求，使用互斥锁和 futex 协调等待与清理；重试后参数类型仍有不确定性。
// 名称：gai_suspend
// 地址：0x11210
// 组件：libanl-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

undefined4 gai_suspend(int *param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  __pid_t _Var2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 extraout_r3;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  undefined4 *puVar15;
  bool bVar16;
  int iVar17;
  int *piVar18;
  undefined4 uVar19;
  int *piVar20;
  undefined4 uVar21;
  undefined4 in_cr0;
  undefined4 in_cr13;
  int aiStack_100 [4];
  int aiStack_f0 [2];
  undefined1 auStack_e8 [8];
  undefined4 auStack_e0 [15];
  int aiStack_a4 [23];
  int iStack_48;
  undefined4 local_44;
  int **local_40;
  int *local_3c;
  int local_38;
  int *local_34;
  int *local_30;
  int local_2c [2];

  iVar17 = param_2 * 4;
  piVar18 = (int *)((int)aiStack_a4 + (param_2 * -4 + 0xeU) * 4 + 0x24U);
  local_30 = (int *)0x1;
  iVar6 = -(iVar17 + 7U & 0xfffffff8);
  piVar14 = (int *)((int)piVar18 + iVar6);
  local_44 = param_3;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
  if (0 < param_2) {
    piVar20 = param_1 + -1;
    piVar3 = (int *)((int)piVar18 + iVar17 + iVar6);
    local_40 = &local_30;
    bVar16 = true;
    piVar7 = piVar18;
    local_3c = (int *)((int)piVar18 + iVar6);
    local_38 = iVar17;
    local_34 = piVar18;
    do {
      while( true ) {
        piVar20 = piVar20 + 1;
        if ((*piVar20 != 0) && (*(int *)(*piVar20 + 0x10) == -100)) break;
LAB_0001127a:
        piVar14 = piVar14 + 1;
        piVar7 = piVar7 + 4;
        if (piVar3 == piVar14) goto LAB_000112b6;
      }
      iVar17 = FUN_00010e30();
      *piVar14 = iVar17;
      if (iVar17 == 0) goto LAB_0001127a;
      iVar10 = *(int *)(iVar17 + 0xc);
      piVar14 = piVar14 + 1;
      bVar16 = false;
      piVar7[2] = 0;
      piVar7[3] = 0;
      *piVar7 = iVar10;
      piVar7[1] = (int)local_40;
      *(int **)(iVar17 + 0xc) = piVar7;
      piVar7 = piVar7 + 4;
    } while (piVar3 != piVar14);
LAB_000112b6:
    piVar20 = local_34;
    iVar17 = local_38;
    piVar14 = local_3c;
    if (!bVar16) {
      pthread_setcancelstate(1,local_2c);
      iVar10 = 0;
      if (local_30 != (int *)0x0) {
        local_34 = local_30;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_000230c8);
        piVar7 = local_34;
        while (uVar1 = FUN_000115e0(&local_30,0x80,piVar7), 0xfffff000 < uVar1) {
          if (uVar1 != 0xfffffff5) {
            if (uVar1 == 0xfffffffc) {
              iVar10 = 4;
            }
            else {
              if (uVar1 != 0xffffff92) {
                __libc_fatal("The futex facility returned an unexpected error code.\n");
                iVar10 = (int)&iStack_48 >> 10;
                *(undefined4 *)((int)piVar18 + iVar6 + -4) = 0x113b1;
                *(undefined **)((int)piVar18 + iVar6 + -8) = &DAT_000230c8;
                *(undefined4 *)((int)piVar18 + iVar6 + -0xc) = 0;
                *(int *)((int)piVar18 + iVar6 + -0x10) = iVar17;
                *(int **)((int)piVar18 + iVar6 + -0x14) = piVar14;
                *(int **)((int)piVar18 + iVar6 + -0x18) = &iStack_48;
                *(int ***)((int)piVar18 + iVar6 + -0x1c) = &local_30;
                *(int **)((int)piVar18 + iVar6 + -0x20) = piVar20;
                *(int *)((int)piVar18 + iVar6 + -0x24) = (int)piVar20 << 2;
                *(int *)((int)piVar18 + iVar6 + -0x7c) = iVar10 * 4;
                *(undefined4 *)((int)piVar18 + iVar6 + -0x78) = extraout_r3;
                iVar17 = -(iVar10 * 4 + 7U & 0xfffffff8);
                piVar14 = (int *)((int)piVar18 + iVar17 + iVar6 + -0x80);
                *(undefined4 *)((int)piVar18 + iVar6 + -0x70) = 0;
                if ((int)param_1 + 7U < 2) {
                  if (*(int *)((int)piVar18 + iVar6 + -0x78) == 0) {
                    *(int *)((int)piVar18 + iVar6 + -0x78) = (int)piVar18 + iVar6 + -0x68;
                    *(undefined4 *)((int)piVar18 + iVar6 + -0x60) = 1;
                  }
                  *(undefined **)((int)piVar18 + iVar6 + -0x74) = &DAT_000230c8;
                  pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
                  if (iVar10 < 1) {
                    uVar19 = 0;
                  }
                  else {
                    iVar11 = *(int *)((int)piVar18 + iVar6 + -0x7c);
                    piVar20 = (int *)((int)param_1 + 3);
                    uVar19 = 0;
                    do {
                      piVar20 = piVar20 + 1;
                      if (*piVar20 == 0) {
                        *piVar14 = 0;
                      }
                      else {
                        iVar4 = FUN_00010ea4();
                        *piVar14 = iVar4;
                        if (iVar4 == 0) {
                          uVar19 = 0xfffffff5;
                        }
                        else {
                          *(int *)((int)piVar18 + iVar6 + -0x70) =
                               *(int *)((int)piVar18 + iVar6 + -0x70) + 1;
                        }
                      }
                      piVar14 = piVar14 + 1;
                    } while (piVar14 != (int *)((int)piVar18 + iVar11 + iVar17 + iVar6 + -0x80));
                  }
                  if (*(int *)((int)piVar18 + iVar6 + -0x70) == 0) {
                    *(undefined4 *)((int)piVar18 + iVar6 + -0x7c) = 0;
                    pthread_mutex_unlock(*(pthread_mutex_t **)((int)piVar18 + iVar6 + -0x74));
                    _Var2 = *(__pid_t *)((int)piVar18 + iVar6 + -0x7c);
                    if ((int)param_1 + 7U == 1) {
                      if (*(int *)(*(int *)((int)piVar18 + iVar6 + -0x78) + 8) == 0) {
                        _Var2 = getpid();
                      }
                      FUN_00011134(*(undefined4 *)((int)piVar18 + iVar6 + -0x78),_Var2);
                    }
                  }
                  else {
                    if (param_1 == (int *)0xfffffff9) {
                      puVar12 = (undefined4 *)
                                ((int)piVar18 + iVar10 * -0x10 + iVar17 + iVar6 + -0x80);
                      *(undefined4 *)((int)piVar18 + iVar6 + -0x70) = 0;
                      if (0 < iVar10) {
                        iVar10 = *(int *)((int)piVar18 + iVar6 + -0x7c);
                        piVar14 = (int *)((int)piVar18 + iVar17 + iVar6 + -0x80);
                        do {
                          piVar20 = piVar14 + 1;
                          iVar11 = *piVar14;
                          if (iVar11 != 0) {
                            uVar21 = *(undefined4 *)(iVar11 + 0xc);
                            iVar4 = *(int *)((int)piVar18 + iVar6 + -0x70);
                            puVar12[2] = 0;
                            puVar12[3] = 0;
                            *puVar12 = uVar21;
                            puVar12[1] = (int)piVar18 + iVar6 + -0x70;
                            *(int *)((int)piVar18 + iVar6 + -0x70) = iVar4 + 1;
                            *(undefined4 **)(iVar11 + 0xc) = puVar12;
                          }
                          puVar12 = puVar12 + 4;
                          piVar14 = piVar20;
                        } while (piVar20 != (int *)((int)piVar18 + iVar10 + iVar17 + iVar6 + -0x80))
                        ;
                      }
                      pthread_setcancelstate(1,(int *)((int)piVar18 + iVar6 + -0x6c));
                      while (*(int *)((int)piVar18 + iVar6 + -0x70) != 0) {
                        iVar17 = *(int *)((int)piVar18 + iVar6 + -0x70);
                        if (iVar17 != 0) {
                          pthread_mutex_unlock(*(pthread_mutex_t **)((int)piVar18 + iVar6 + -0x74));
                          while (uVar1 = FUN_000115e0((int)piVar18 + iVar6 + -0x70,0x80,iVar17,0),
                                0xfffff000 < uVar1) {
                            if (uVar1 != 0xfffffff5) {
                              if ((uVar1 == 0xfffffffc) || (uVar1 == 0xffffff92)) break;
                              __libc_fatal("The futex facility returned an unexpected error code.\n"
                                          );
                            }
                            iVar17 = *(int *)((int)piVar18 + iVar6 + -0x70);
                            if (iVar17 == 0) break;
                          }
                          pthread_mutex_lock(*(pthread_mutex_t **)((int)piVar18 + iVar6 + -0x74));
                        }
                      }
                      pthread_setcancelstate(*(int *)((int)piVar18 + iVar6 + -0x6c),(int *)0x0);
                    }
                    else {
                      puVar12 = malloc(iVar10 * 0x10 + 0x44);
                      if (puVar12 == (undefined4 *)0x0) {
                        uVar19 = 0xfffffffd;
                      }
                      else {
                        _Var2 = 0;
                        if (*(int *)(*(int *)((int)piVar18 + iVar6 + -0x78) + 8) == 0) {
                          _Var2 = getpid();
                        }
                        *(undefined4 *)((int)piVar18 + iVar6 + -0x70) = 0;
                        if (0 < iVar10) {
                          iVar10 = *(int *)((int)piVar18 + iVar6 + -0x7c);
                          puVar15 = puVar12;
                          piVar14 = (int *)((int)piVar18 + iVar17 + iVar6 + -0x80);
                          do {
                            piVar20 = piVar14 + 1;
                            iVar11 = *piVar14;
                            if (iVar11 != 0) {
                              uVar21 = *(undefined4 *)(iVar11 + 0xc);
                              iVar4 = *(int *)((int)piVar18 + iVar6 + -0x70);
                              puVar15[0x13] = puVar12 + 1;
                              puVar15[0x14] = _Var2;
                              puVar15[0x11] = uVar21;
                              puVar15[0x12] = puVar12;
                              *(int *)((int)piVar18 + iVar6 + -0x70) = iVar4 + 1;
                              *(undefined4 **)(iVar11 + 0xc) = puVar15 + 0x11;
                            }
                            puVar15 = puVar15 + 4;
                            piVar14 = piVar20;
                          } while (piVar20 !=
                                   (int *)((int)piVar18 + iVar10 + iVar17 + iVar6 + -0x80));
                        }
                        puVar15 = *(undefined4 **)((int)piVar18 + iVar6 + -0x78);
                        uVar21 = *puVar15;
                        uVar5 = puVar15[1];
                        uVar9 = puVar15[2];
                        uVar13 = puVar15[3];
                        *puVar12 = *(undefined4 *)((int)piVar18 + iVar6 + -0x70);
                        puVar12[1] = uVar21;
                        puVar12[2] = uVar5;
                        puVar12[3] = uVar9;
                        puVar12[4] = uVar13;
                        uVar21 = puVar15[5];
                        uVar5 = puVar15[6];
                        uVar9 = puVar15[7];
                        puVar12[5] = puVar15[4];
                        puVar12[6] = uVar21;
                        puVar12[7] = uVar5;
                        puVar12[8] = uVar9;
                        uVar21 = puVar15[9];
                        uVar5 = puVar15[10];
                        uVar9 = puVar15[0xb];
                        puVar12[9] = puVar15[8];
                        puVar12[10] = uVar21;
                        puVar12[0xb] = uVar5;
                        puVar12[0xc] = uVar9;
                        uVar21 = puVar15[0xd];
                        uVar5 = puVar15[0xe];
                        uVar9 = puVar15[0xf];
                        puVar12[0xd] = puVar15[0xc];
                        puVar12[0xe] = uVar21;
                        puVar12[0xf] = uVar5;
                        puVar12[0x10] = uVar9;
                      }
                    }
                    pthread_mutex_unlock(*(pthread_mutex_t **)((int)piVar18 + iVar6 + -0x74));
                  }
                }
                else {
                  puVar12 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
                  uVar19 = 0xfffffff5;
                  *puVar12 = 0x16;
                }
                return uVar19;
              }
              iVar10 = 0xb;
            }
            break;
          }
          piVar7 = local_30;
          if (local_30 == (int *)0x0) break;
        }
        pthread_mutex_lock((pthread_mutex_t *)&DAT_000230c8);
      }
      piVar18 = (int *)(iVar17 + (int)param_1);
      do {
        while( true ) {
          piVar7 = param_1 + 1;
          if ((((*param_1 == 0) || (*(int *)(*param_1 + 0x10) != -100)) ||
              (iVar6 = *piVar14, iVar6 == 0)) ||
             (piVar3 = *(int **)(iVar6 + 0xc), piVar3 == (int *)0x0)) break;
          if (piVar3 == piVar20) {
            piVar8 = (int *)(iVar6 + 0xc);
          }
          else {
            do {
              piVar8 = piVar3;
              piVar3 = (int *)*piVar8;
              if (piVar3 == (int *)0x0) goto LAB_000112de;
            } while (piVar20 != piVar3);
          }
          iVar6 = *piVar20;
          piVar20 = piVar20 + 4;
          piVar14 = piVar14 + 1;
          *piVar8 = iVar6;
          param_1 = piVar7;
          if (piVar7 == piVar18) goto LAB_00011326;
        }
LAB_000112de:
        piVar20 = piVar20 + 4;
        piVar14 = piVar14 + 1;
        param_1 = piVar7;
      } while (piVar7 != piVar18);
LAB_00011326:
      pthread_setcancelstate(local_2c[0],(int *)0x0);
      uVar19 = 0;
      if (iVar10 != 0) {
        if (iVar10 == 4) {
          uVar19 = 0xffffff98;
        }
        else {
          uVar19 = 0xfffffff5;
        }
      }
      goto LAB_00011342;
    }
  }
  uVar19 = 0xffffff99;
LAB_00011342:
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_000230c8);
  return uVar19;
}
