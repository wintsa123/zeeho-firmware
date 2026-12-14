// 功能：evdev ioctl 实现：分发版本查询、按键映射读写、力反馈上传/擦除、设备抓取/释放、缓冲刷新与各类 EVIO* 位图查询。
// 名称：evdev_ioctl
// 地址：0xc05e84dc
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Type propagation algorithm not settling */

int evdev_ioctl(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 *puVar3;
  int extraout_r2_01;
  uint uVar4;
  undefined4 *puVar5;
  int extraout_r3;
  uint uVar6;
  uint extraout_r3_00;
  int extraout_r3_01;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  undefined4 *puVar16;
  uint uVar17;
  uint uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  uint auStack_54 [12];

  iVar15 = *(int *)(param_1 + 0x78);
  iVar13 = *(int *)(iVar15 + 0x10);
  iVar12 = iVar13 + 0x3c;
  iVar1 = mutex_lock_interruptible(iVar12);
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((*(char *)(iVar13 + 0x1bc) == '\0') || (*(char *)(iVar15 + 0x20) != '\0')) {
    iVar1 = -0x13;
    goto LAB_c05e859e;
  }
  piVar14 = *(int **)(param_1 + 0x78);
  iVar13 = piVar14[4];
  puVar16 = *(undefined4 **)(iVar13 + 0x10);
  if (param_2 == 0x40284504) {
    iVar1 = evdev_handle_set_keycode_v2(puVar16,param_3);
    goto LAB_c05e859e;
  }
  iVar1 = 0;
  if (param_2 < 0x40284505) {
    if (param_2 < 0x400445a1) {
      if (param_2 < 0x40044581) goto LAB_c05e8a86;
      switch(param_2) {
      case 0x40044581:
        iVar1 = input_ff_erase(puVar16,param_3,param_1);
        goto LAB_c05e859e;
      default:
switchD_c05e8556_caseD_40044582:
        uVar17 = (param_2 & 0x3fffffff) >> 0x10;
        if ((param_2 & 0xc000ffff) != 0x40004580) goto LAB_c05e889c;
        goto LAB_c05e8a9e;
      case 0x40044590:
        if (param_3 != 0) {
          if (*(int **)(iVar13 + 0x30) == (int *)0x0) {
            iVar1 = input_grab_device(iVar13 + 4);
            if (iVar1 == 0) {
              *(int **)(iVar13 + 0x30) = piVar14;
            }
          }
          else {
            iVar1 = -0x10;
          }
          goto LAB_c05e859e;
        }
        if (piVar14 == *(int **)(iVar13 + 0x30)) {
          *(undefined4 *)(iVar13 + 0x30) = 0;
          synchronize_sched();
          input_release_device(iVar13 + 4);
          goto LAB_c05e859e;
        }
        break;
      case 0x40044591:
        if (param_3 == 0) {
          *(undefined1 *)(piVar14 + 8) = 1;
          if (piVar14 == *(int **)(iVar13 + 0x30)) {
            *(undefined4 *)(iVar13 + 0x30) = 0;
            synchronize_sched();
            input_release_device(iVar13 + 4);
          }
          input_flush_device(iVar13 + 4,param_1);
          __wake_up(iVar13 + 0x28,1,1,0);
          goto LAB_c05e859e;
        }
        break;
      case 0x400445a0:
        puVar5 = *(undefined4 **)(((uint)&uStack_60 & 0xffffe000) + 8);
        puVar3 = (undefined4 *)(param_3 + 4);
        puVar16 = puVar3;
        if (param_3 < 0xfffffffc) {
          puVar16 = (undefined4 *)((int)puVar3 + (-1 - (int)puVar5));
        }
        if (param_3 < 0xfffffffc && puVar3 <= puVar5) {
          puVar5 = (undefined4 *)0x0;
        }
        if (puVar5 == (undefined4 *)0x0) {
          iVar13 = arm_copy_from_user(&uStack_58,param_3,4);
          puVar16 = &uStack_58;
          puVar3 = (undefined4 *)((4 - iVar13) + (int)puVar16);
          if (iVar13 == 0) {
            uVar17 = uStack_58;
            if (uStack_58 != 1) {
              if (uStack_58 == 7) {
                uVar17 = 2;
              }
              else if (uStack_58 != 0) break;
            }
            if (piVar14[7] != uVar17) {
              piVar14[7] = uVar17;
              disableIRQinterrupts();
              iVar13 = piVar14[1];
              if (*piVar14 != iVar13) {
                *piVar14 = iVar13;
                piVar14[2] = iVar13;
                __evdev_queue_syn_dropped(piVar14);
              }
            }
            goto LAB_c05e859e;
          }
        }
        else {
          puVar3 = &uStack_58;
          iVar13 = 4;
        }
        __memzero(puVar3,iVar13,puVar16);
        iVar1 = -0xe;
        goto LAB_c05e859e;
      }
      goto switchD_c05e8d98_caseD_6;
    }
    if (param_2 == 0x40084504) {
      iVar1 = evdev_handle_set_keycode(puVar16,param_3);
      goto LAB_c05e859e;
    }
    if (param_2 == 0x40104593) {
      puVar16 = &uStack_58;
      uVar17 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
      if (param_3 < 0xfffffff0 && param_3 + 0x10 <= uVar17) {
        uVar17 = 0;
      }
      if (uVar17 == 0) {
        iVar13 = arm_copy_from_user(puVar16,param_3,0x10);
        uVar6 = auStack_54[1];
        uVar10 = auStack_54[0];
        uVar17 = uStack_58;
        puVar16 = (undefined4 *)((int)puVar16 + (0x10 - iVar13));
        if (iVar13 == 0) {
          if ((uStack_58 < 0x20) && (iVar13 = *(int *)(&DAT_c06f3068 + uStack_58 * 4), iVar13 != 0))
          {
            iVar15 = __kmalloc((iVar13 + 0x1fU >> 5) << 2,0x24080c0);
            if (iVar15 == 0) {
              iVar1 = -0xc;
            }
            else {
              if ((uVar10 & 3) == 0) {
                uVar7 = (iVar13 + 0x1eU >> 5) << 2;
                uVar4 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
                if (uVar10 <= uVar7) {
                  uVar7 = uVar10;
                }
                if (!CARRY4(uVar6,uVar7) && uVar6 + uVar7 <= uVar4) {
                  uVar4 = 0;
                }
                if (uVar4 == 0) {
                  uVar10 = arm_copy_from_user(iVar15,uVar6,uVar7);
                }
                else {
                  uVar10 = uVar7;
                }
                if (uVar10 == 0) {
                  disableIRQinterrupts();
                  iVar13 = piVar14[uVar17 + 9];
                  piVar14[uVar17 + 9] = iVar15;
                  kfree(iVar13);
                  goto LAB_c05e859e;
                }
                iVar1 = -0xe;
                __memzero((uVar7 - uVar10) + iVar15);
              }
              else {
                iVar1 = -0x16;
              }
              kfree(iVar15);
            }
          }
          goto LAB_c05e859e;
        }
      }
      else {
        iVar13 = 0x10;
      }
      __memzero(puVar16,iVar13);
      iVar1 = -0xe;
      goto LAB_c05e859e;
    }
    if (param_2 == 0x40084503) {
      if ((int)(puVar16[6] << 0xb) < 0) {
        iVar1 = __get_user_4(param_3,*(int *)(((uint)&uStack_60 & 0xffffe000) + 8) + -1);
        if ((iVar1 == 0) &&
           (iVar1 = __get_user_4(param_3 + 4,*(int *)(((uint)&uStack_60 & 0xffffe000) + 8) + -1,
                                 &uStack_60,extraout_r2), iVar1 == 0)) {
          input_inject_event(iVar13 + 4,0x14,0);
          input_inject_event(iVar13 + 4,0x14,1,extraout_r2_00);
          iVar1 = 0;
          goto LAB_c05e859e;
        }
        goto LAB_c05e8ada;
      }
      goto LAB_c05e8c2e;
    }
LAB_c05e8a86:
    uVar17 = (param_2 & 0x3fffffff) >> 0x10;
    if ((param_2 & 0xc000ffff) == 0x40004580) {
LAB_c05e8a9e:
      iVar13 = input_ff_effect_from_user(param_3,uVar17,&uStack_58);
      if (iVar13 != 0) goto LAB_c05e8ada;
      iVar13 = input_ff_upload(puVar16,&uStack_58,param_1);
      if (iVar13 != 0) {
        iVar1 = iVar13;
        goto LAB_c05e859e;
      }
      uVar17 = __put_user_2(param_3 + 2,*(int *)(((uint)&uStack_60 & 0xffffe000) + 8) + -1,
                            uStack_58._2_2_);
      goto joined_r0xc05e8bfe;
    }
switchD_c05e88b2_caseD_8000450b:
    if ((param_2 & 0xffff) >> 8 == 0x45) {
      if (param_2 >> 0x1e == 2) {
        if ((param_2 & 0xe0) == 0x20) {
          switch(param_2 & 0x1f) {
          case 0:
            puVar16 = puVar16 + 6;
            uVar2 = 0x1f;
            break;
          case 1:
            puVar16 = puVar16 + 7;
            uVar2 = 0x2ff;
            break;
          case 2:
            puVar16 = puVar16 + 0x1f;
            uVar2 = 0xf;
            break;
          case 3:
            puVar16 = puVar16 + 0x20;
            uVar2 = 0x3f;
            break;
          case 4:
            puVar16 = puVar16 + 0x22;
            uVar2 = 7;
            break;
          case 5:
            puVar16 = puVar16 + 0x29;
            uVar2 = 0xf;
            break;
          default:
            goto switchD_c05e8d98_caseD_6;
          case 0x11:
            puVar16 = puVar16 + 0x23;
            uVar2 = 0xf;
            break;
          case 0x12:
            puVar16 = puVar16 + 0x24;
            uVar2 = 7;
            break;
          case 0x15:
            puVar16 = puVar16 + 0x25;
            uVar2 = 0x7f;
          }
          iVar1 = bits_to_user_constprop_0(puVar16,uVar2,uVar17,param_3);
          goto LAB_c05e859e;
        }
        if (((param_2 & 0xc0) == 0x40) && (puVar16[0x3b] != 0)) {
          puVar9 = (uint *)((param_2 & 0x3f) * 0x18 + puVar16[0x3b]);
          if (0x17 < uVar17) {
            uVar17 = 0x18;
          }
          uVar10 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
          uStack_58 = *puVar9;
          auStack_54[0] = puVar9[1];
          auStack_54[1] = puVar9[2];
          auStack_54[2] = puVar9[3];
          if (!CARRY4(param_3,uVar17) && param_3 + uVar17 <= uVar10) {
            uVar10 = 0;
          }
          auStack_54[3] = puVar9[4];
          auStack_54[4] = puVar9[5];
          if (uVar10 == 0) {
            uVar17 = arm_copy_to_user(param_3,&uStack_58,uVar17);
          }
          goto joined_r0xc05e8bfe;
        }
      }
      else if (((param_2 >> 0x1e == 1) && ((param_2 & 0xc0) == 0xc0)) && (puVar16[0x3b] != 0)) {
        uVar6 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
        uVar10 = uVar17;
        if (0x17 < uVar17) {
          uVar10 = 0x18;
        }
        if (!CARRY4(param_3,uVar10) && param_3 + uVar10 <= uVar6) {
          uVar6 = 0;
        }
        if (uVar6 == 0) {
          uVar6 = arm_copy_from_user(&uStack_58,param_3,uVar10);
        }
        else {
          uVar6 = uVar10;
        }
        if (uVar6 != 0) {
          __memzero((int)auStack_54 + (uVar10 - uVar6) + -4);
          iVar1 = -0xe;
          goto LAB_c05e859e;
        }
        if (uVar17 < 0x18) {
          auStack_54[4] = 0;
        }
        if ((param_2 & 0x3f) != 0x2f) {
          disableIRQinterrupts();
          puVar9 = (uint *)((param_2 & 0x3f) * 0x18 + puVar16[0x3b]);
          *puVar9 = uStack_58;
          puVar9[1] = auStack_54[0];
          puVar9[2] = auStack_54[1];
          puVar9[3] = auStack_54[2];
          puVar9[4] = auStack_54[3];
          puVar9[5] = auStack_54[4];
          enableIRQinterrupts();
          goto LAB_c05e859e;
        }
      }
    }
switchD_c05e8d98_caseD_6:
    iVar1 = -0x16;
    goto LAB_c05e859e;
  }
  if (param_2 == 0x80084503) {
    if (-1 < (int)(puVar16[6] << 0xb)) {
LAB_c05e8c2e:
      iVar1 = -0x26;
      goto LAB_c05e859e;
    }
    iVar13 = __put_user_4(param_3,*(int *)(((uint)&uStack_60 & 0xffffe000) + 8) + -1,puVar16[0x38]);
    if (iVar13 != 0) goto LAB_c05e8ada;
    uVar17 = __put_user_4(param_3 + 4,*(int *)((extraout_r3_00 & (uint)&uStack_60) + 8) + -1,
                          puVar16[0x39]);
joined_r0xc05e8bfe:
    if (uVar17 == 0) goto LAB_c05e859e;
  }
  else {
    if (param_2 < 0x80084504) {
      if (param_2 == 0x80044584) {
        uStack_58 = (puVar16[6] & 0x3fffff) >> 0x15;
        if ((int)(puVar16[6] << 10) < 0) {
          uStack_58 = *(uint *)(puVar16[0x30] + 0x38);
        }
        uVar17 = __put_user_4(param_3,*(int *)(((uint)&uStack_60 & 0xffffe000) + 8) + -1);
      }
      else {
        if (param_2 != 0x80084502) {
          if (param_2 == 0x80044501) {
            iVar1 = __put_user_4(param_3,*(int *)(((uint)&uStack_60 & 0xffffe000) + 8) + -1,0x10001)
            ;
            goto LAB_c05e859e;
          }
          goto switchD_c05e8556_caseD_40044582;
        }
        uVar17 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
        if (param_3 < 0xfffffff8 && param_3 + 8 <= uVar17) {
          uVar17 = 0;
        }
        if (uVar17 != 0) goto LAB_c05e8ada;
        uVar17 = arm_copy_to_user(param_3,puVar16 + 3,8);
      }
      goto joined_r0xc05e8bfe;
    }
    if (param_2 != 0x80104592) {
      if (param_2 == 0x80284504) {
        iVar1 = evdev_handle_get_keycode_v2(puVar16,param_3);
        goto LAB_c05e859e;
      }
      if (param_2 == 0x80084504) {
        iVar1 = evdev_handle_get_keycode(puVar16,param_3);
        goto LAB_c05e859e;
      }
      uVar17 = (param_2 & 0x3fffffff) >> 0x10;
LAB_c05e889c:
      switch(param_2 & 0xc000ffff) {
      case 0x80004506:
        iVar1 = str_to_user(*puVar16,uVar17,param_3);
        break;
      case 0x80004507:
        iVar1 = str_to_user(puVar16[1],uVar17,param_3);
        break;
      case 0x80004508:
        iVar1 = str_to_user(puVar16[2],uVar17,param_3);
        break;
      case 0x80004509:
        iVar1 = bits_to_user_constprop_0(puVar16 + 5,0x1f,uVar17,param_3);
        break;
      case 0x8000450a:
        iVar15 = puVar16[0x3a];
        iVar13 = __get_user_4(param_3,*(int *)(((uint)&uStack_60 & 0xffffe000) + 8) + -1);
        if (iVar13 == 0) {
          if ((iVar15 == 0) || (0xd < extraout_r2_01 - 0x30U)) goto switchD_c05e8d98_caseD_6;
          iVar11 = param_3 + 4;
          iVar8 = iVar15 + (extraout_r2_01 - 0x30U) * 4;
          uVar17 = uVar17 - 4 >> 2;
          iVar13 = 0;
          if ((int)*(uint *)(iVar15 + 4) <= (int)uVar17) {
            uVar17 = *(uint *)(iVar15 + 4);
          }
          do {
            if ((int)uVar17 <= iVar13) goto LAB_c05e859e;
            iVar15 = __put_user_4(iVar11,*(int *)(((uint)&uStack_60 & 0xffffe000) + 8) + -1,
                                  *(undefined4 *)(iVar8 + 0x18),iVar13 + 1);
            iVar8 = iVar8 + 0x40;
            iVar11 = iVar11 + 4;
            iVar13 = extraout_r3;
          } while (iVar15 == 0);
        }
        goto LAB_c05e8ada;
      default:
        goto switchD_c05e88b2_caseD_8000450b;
      case 0x80004518:
        uStack_60 = uVar17;
        uStack_5c = param_3;
        iVar1 = evdev_handle_get_val_constprop_0(piVar14,1,puVar16 + 0x3c,0x2ff);
        break;
      case 0x80004519:
        uStack_60 = uVar17;
        uStack_5c = param_3;
        iVar1 = evdev_handle_get_val_constprop_0(piVar14,0x11,puVar16 + 0x54,0xf);
        break;
      case 0x8000451a:
        uStack_60 = uVar17;
        uStack_5c = param_3;
        iVar1 = evdev_handle_get_val_constprop_0(piVar14,0x12,puVar16 + 0x55,7);
        break;
      case 0x8000451b:
        uStack_60 = uVar17;
        uStack_5c = param_3;
        iVar1 = evdev_handle_get_val_constprop_0(piVar14,5,puVar16 + 0x56,0xf);
      }
      goto LAB_c05e859e;
    }
    uVar17 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
    if (param_3 < 0xfffffff0 && param_3 + 0x10 <= uVar17) {
      uVar17 = 0;
    }
    if (uVar17 == 0) {
      iVar13 = arm_copy_from_user(&uStack_58,param_3,0x10);
      uVar10 = auStack_54[1];
      uVar17 = auStack_54[0];
      puVar16 = (undefined4 *)((0x10 - iVar13) + (int)&uStack_58);
      if (iVar13 == 0) {
        uVar6 = 0;
        if (uStack_58 < 0x20) {
          iVar13 = *(int *)(&DAT_c06f3068 + uStack_58 * 4);
          uVar6 = (iVar13 + 0x1fU >> 5) << 2;
          if (auStack_54[0] <= uVar6) {
            uVar6 = auStack_54[0];
          }
          if (iVar13 != 0) {
            if (piVar14[uStack_58 + 9] == 0) {
              if (uVar6 != 0) {
                uVar4 = auStack_54[1] + uVar6;
                uVar7 = auStack_54[1];
                do {
                  iVar13 = __put_user_1(uVar7,*(int *)(((uint)&uStack_60 & 0xffffe000) + 8) + -1);
                  uVar7 = extraout_r3_01 + 1;
                  if (iVar13 != 0) goto LAB_c05e8ada;
                } while (uVar4 != uVar7);
              }
            }
            else {
              iVar13 = bits_to_user_constprop_0(piVar14[uStack_58 + 9],iVar13 + -1,uVar6);
              if (iVar13 < 0) {
                iVar1 = iVar13;
                goto LAB_c05e859e;
              }
            }
          }
        }
        if (uVar17 <= uVar6) goto LAB_c05e859e;
        uVar10 = uVar10 + uVar6;
        uVar17 = uVar17 - uVar6;
        uVar4 = *(uint *)(((uint)&uStack_60 & 0xffffe000) + 8);
        uVar7 = uVar10 + uVar17;
        uVar6 = uVar7;
        if (!CARRY4(uVar10,uVar17)) {
          uVar6 = (uVar7 - uVar4) - 1;
        }
        if (!CARRY4(uVar10,uVar17) && uVar7 <= uVar4) {
          uVar4 = 0;
        }
        if (uVar4 == 0) {
          uVar17 = arm_clear_user(uVar10,uVar17,uVar6);
        }
        goto joined_r0xc05e8bfe;
      }
    }
    else {
      puVar16 = &uStack_58;
      iVar13 = 0x10;
    }
    __memzero(puVar16,iVar13);
  }
LAB_c05e8ada:
  iVar1 = -0xe;
LAB_c05e859e:
  mutex_unlock(iVar12);
  return iVar1;
}
