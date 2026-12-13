// 功能：功能未能确认；可见对 __fdget、get_pipe_info 的调用。
// 名称：sys_splice
// 地址：0xc04ad8d8
// 组件：Linux
// 反编译器：Ghidra 12.2

int sys_splice(undefined4 param_1,uint param_2,undefined4 param_3,uint param_4,uint param_5,
              int param_6)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  code *pcVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  uint uVar15;
  int aiStack_50 [3];
  int iStack_44;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  undefined4 auStack_30 [3];

  if (param_5 == 0) {
    return 0;
  }
  uVar2 = __fdget();
  uVar15 = uVar2 & 0xfffffffc;
  if (uVar15 == 0) {
    return -9;
  }
  if (*(int *)(uVar15 + 0x20) << 0x1f < 0) {
    uStack_3c = __fdget(param_3);
    uStack_40 = uStack_3c & 0xfffffffc;
    if (uStack_40 != 0) {
      if (*(int *)(uStack_40 + 0x20) << 0x1e < 0) {
        iVar3 = get_pipe_info(uVar15);
        iVar4 = get_pipe_info(uStack_40);
        if (iVar3 != 0 && iVar4 != 0) {
          if (param_2 == 0 && param_4 == 0) {
            if ((*(int *)(uVar15 + 0x20) << 0x1f < 0) && (*(int *)(uStack_40 + 0x20) << 0x1e < 0)) {
              if (iVar3 != iVar4) {
                bVar1 = false;
                uStack_38 = uVar2;
                uStack_34 = uVar15;
                do {
                  if (((*(int *)(iVar3 + 0x14) == 0) &&
                      (iVar12 = ipipe_prep_part_0(iVar3,param_6), iVar12 != 0)) ||
                     ((*(uint *)(iVar4 + 0x1c) <= *(uint *)(iVar4 + 0x14) &&
                      (iVar12 = opipe_prep_part_0(iVar4,param_6), iVar12 != 0)))) {
                    uVar2 = uStack_38;
                    uVar15 = uStack_34;
                    goto LAB_c04ad92e;
                  }
                  pipe_double_lock(iVar3,iVar4);
                  iVar12 = 0;
                  while( true ) {
                    uVar15 = uStack_34;
                    uVar2 = uStack_38;
                    if (*(int *)(iVar4 + 0x20) == 0) {
                      send_sig(0xd,*(undefined4 *)(((uint)aiStack_50 & 0xffffe000) + 0xc));
                      if (iVar12 != 0) goto LAB_c04adb7e;
                      iVar12 = -0x20;
                      pipe_unlock(iVar3);
                      pipe_unlock(iVar4);
                      goto LAB_c04adb94;
                    }
                    if (*(int *)(iVar3 + 0x14) == 0) break;
                    if (*(uint *)(iVar4 + 0x1c) <= *(uint *)(iVar4 + 0x14)) goto LAB_c04ad9e2;
                    iStack_44 = *(int *)(iVar4 + 0x18);
                    puVar14 = (undefined4 *)(*(int *)(iVar3 + 0x18) * 0x18 + *(int *)(iVar3 + 0x44))
                    ;
                    puVar13 = (undefined4 *)
                              ((iStack_44 + *(uint *)(iVar4 + 0x14) & *(uint *)(iVar4 + 0x1c) - 1) *
                               0x18 + *(int *)(iVar4 + 0x44));
                    if (param_5 < (uint)puVar14[2]) {
                      iVar5 = (**(code **)(puVar14[3] + 0x10))(iVar3,puVar14);
                      uVar15 = uStack_34;
                      uVar2 = uStack_38;
                      if (iVar5 == 0) {
                        if (iVar12 != 0) goto LAB_c04adb7e;
                        iVar12 = -0xe;
                        pipe_unlock(iVar3);
                        pipe_unlock(iVar4);
                        goto LAB_c04adb94;
                      }
                      uVar6 = puVar14[1];
                      uVar7 = puVar14[2];
                      uVar10 = puVar14[3];
                      *puVar13 = *puVar14;
                      puVar13[1] = uVar6;
                      puVar13[2] = uVar7;
                      puVar13[3] = uVar10;
                      uVar6 = puVar14[5];
                      puVar13[4] = puVar14[4];
                      puVar13[5] = uVar6;
                      puVar13[4] = puVar13[4] & 0xfffffffb;
                      pipe_buf_mark_unmergeable(puVar13);
                      puVar13[2] = param_5;
                      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
                      puVar14[1] = puVar14[1] + puVar13[2];
                      puVar14[2] = puVar14[2] - puVar13[2];
                    }
                    else {
                      uVar6 = puVar14[1];
                      uVar7 = puVar14[2];
                      uVar10 = puVar14[3];
                      *puVar13 = *puVar14;
                      puVar13[1] = uVar6;
                      puVar13[2] = uVar7;
                      puVar13[3] = uVar10;
                      uVar6 = puVar14[5];
                      puVar13[4] = puVar14[4];
                      puVar13[5] = uVar6;
                      puVar14[3] = 0;
                      *(int *)(iVar4 + 0x14) = *(int *)(iVar4 + 0x14) + 1;
                      *(int *)(iVar3 + 0x14) = *(int *)(iVar3 + 0x14) + -1;
                      *(uint *)(iVar3 + 0x18) =
                           *(int *)(iVar3 + 0x18) + 1U & *(int *)(iVar3 + 0x1c) - 1U;
                      bVar1 = iVar3 != 0 && iVar4 != 0;
                    }
                    param_5 = param_5 - puVar13[2];
                    iVar12 = iVar12 + puVar13[2];
                    if (param_5 == 0) goto LAB_c04adb74;
                  }
                  if (*(int *)(iVar3 + 0x24) == 0) goto LAB_c04adb74;
LAB_c04ad9e2:
                  if (iVar12 != 0) {
LAB_c04adb74:
                    uVar2 = uStack_38;
                    uVar15 = uStack_34;
LAB_c04adb7e:
                    pipe_unlock(iVar3);
                    pipe_unlock(iVar4);
                    if (0 < iVar12) {
                      wakeup_pipe_readers(iVar4);
                    }
                    goto LAB_c04adb94;
                  }
                  if (param_6 << 0x1e < 0) goto LAB_c04add96;
                  pipe_unlock(iVar3);
                  pipe_unlock(iVar4);
                } while( true );
              }
              goto LAB_c04add54;
            }
            goto LAB_c04ad92a;
          }
LAB_c04add80:
          iVar12 = -0x1d;
        }
        else if (iVar3 == 0) {
          if (iVar4 == 0) {
LAB_c04add54:
            iVar12 = -0x16;
          }
          else {
            if (param_4 != 0) goto LAB_c04add80;
            if (param_2 == 0) {
              auStack_30[0] = *(undefined4 *)(uVar15 + 0x30);
              auStack_30[1] = *(undefined4 *)(uVar15 + 0x34);
LAB_c04adc88:
              pipe_lock(iVar4);
              iVar12 = wait_for_space(iVar4,param_6);
              if (iVar12 == 0) {
                aiStack_50[0] = param_6;
                iVar12 = do_splice_to(uVar15,auStack_30,iVar4,param_5);
              }
              pipe_unlock(iVar4);
              if (0 < iVar12) {
                wakeup_pipe_readers(iVar4);
              }
              if (param_2 == 0) {
                *(undefined4 *)(uVar15 + 0x30) = auStack_30[0];
                *(undefined4 *)(uVar15 + 0x34) = auStack_30[1];
                goto LAB_c04ad92e;
              }
              uVar9 = *(uint *)(((uint)aiStack_50 & 0xffffe000) + 8);
              if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar9) {
                uVar9 = 0;
              }
              if (uVar9 == 0) {
                iVar3 = arm_copy_to_user(param_2,auStack_30,8);
joined_r0xc04add3a:
                if (iVar3 == 0) goto LAB_c04ad92e;
              }
            }
            else {
              if (-1 < *(int *)(uVar15 + 0x20) << 0x1c) goto LAB_c04add54;
              uVar9 = *(uint *)(((uint)aiStack_50 & 0xffffe000) + 8);
              if (param_2 < 0xfffffff8 && param_2 + 8 <= uVar9) {
                uVar9 = 0;
              }
              if (uVar9 == 0) {
                iVar3 = arm_copy_from_user(auStack_30,param_2,8);
                puVar13 = (undefined4 *)((int)auStack_30 + (8 - iVar3));
                if (iVar3 == 0) goto LAB_c04adc88;
              }
              else {
                puVar13 = auStack_30;
                iVar3 = 8;
              }
              __memzero(puVar13,iVar3);
            }
LAB_c04adaec:
            iVar12 = -0xe;
          }
        }
        else {
          if (param_2 != 0) goto LAB_c04add80;
          if (param_4 == 0) {
            auStack_30[0] = *(undefined4 *)(uStack_40 + 0x30);
            auStack_30[1] = *(undefined4 *)(uStack_40 + 0x34);
LAB_c04ada5e:
            uVar9 = uStack_40;
            if (-1 < *(int *)(uStack_40 + 0x20) << 0x1e) goto LAB_c04ad92a;
            if (*(int *)(uStack_40 + 0x1c) << 0x15 < 0) goto LAB_c04add54;
            iVar12 = rw_verify_area(1,uStack_40,auStack_30,param_5);
            if (-1 < iVar12) {
              if ((**(ushort **)(uVar9 + 0x10) & 0xf000) == 0x8000) {
                __sb_start_write(*(undefined4 *)(*(ushort **)(uVar9 + 0x10) + 0xe),1);
              }
              uVar9 = uStack_40;
              pcVar11 = *(code **)(*(int *)(uStack_40 + 0x14) + 0x58);
              aiStack_50[0] = param_6;
              if (pcVar11 == (code *)0x0) {
                pcVar11 = default_file_splice_write + 1;
              }
              iVar12 = (*pcVar11)(iVar3,uStack_40,auStack_30,param_5);
              if ((**(ushort **)(uVar9 + 0x10) & 0xf000) == 0x8000) {
                __sb_end_write(*(undefined4 *)(*(ushort **)(uVar9 + 0x10) + 0xe),1);
              }
              if (param_4 != 0) {
                uVar9 = *(uint *)(((uint)aiStack_50 & 0xffffe000) + 8);
                if (param_4 < 0xfffffff8 && param_4 + 8 <= uVar9) {
                  uVar9 = 0;
                }
                if (uVar9 == 0) {
                  iVar3 = arm_copy_to_user(param_4,auStack_30,8);
                  goto joined_r0xc04add3a;
                }
                goto LAB_c04adaec;
              }
              *(undefined4 *)(uStack_40 + 0x30) = auStack_30[0];
              *(undefined4 *)(uStack_40 + 0x34) = auStack_30[1];
            }
          }
          else {
            if (-1 < *(int *)(uStack_40 + 0x20) << 0x1b) goto LAB_c04add54;
            puVar8 = *(undefined4 **)(((uint)aiStack_50 & 0xffffe000) + 8);
            puVar14 = (undefined4 *)(param_4 + 8);
            puVar13 = puVar14;
            if (param_4 < 0xfffffff8) {
              puVar13 = (undefined4 *)((int)puVar14 + (-1 - (int)puVar8));
            }
            if (param_4 < 0xfffffff8 && puVar14 <= puVar8) {
              puVar8 = (undefined4 *)0x0;
            }
            if (puVar8 == (undefined4 *)0x0) {
              iVar4 = arm_copy_from_user(auStack_30,param_4,8);
              puVar13 = auStack_30;
              puVar14 = (undefined4 *)((8 - iVar4) + (int)puVar13);
              if (iVar4 == 0) goto LAB_c04ada5e;
            }
            else {
              puVar14 = auStack_30;
              iVar4 = 8;
            }
            __memzero(puVar14,iVar4,puVar13);
            iVar12 = -0xe;
          }
        }
      }
      else {
LAB_c04ad92a:
        iVar12 = -9;
      }
LAB_c04ad92e:
      if ((int)(uStack_3c << 0x1f) < 0) {
        fput(uStack_40);
      }
      goto LAB_c04ad906;
    }
  }
  iVar12 = -9;
LAB_c04ad906:
  if ((uVar2 & 1) == 0) {
    return iVar12;
  }
  fput(uVar15);
  return iVar12;
LAB_c04add96:
  pipe_unlock(iVar3);
  iVar12 = -0xb;
  pipe_unlock(iVar4);
LAB_c04adb94:
  if (bVar1) {
    wakeup_pipe_writers(iVar3);
  }
  goto LAB_c04ad92e;
}
