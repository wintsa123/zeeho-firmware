// 功能：futex 系统调用主分发：解析命令码与 flags，分派等待、唤醒、requeue、PI 锁、原子操作和 robust 等实现，并校验操作数与超时参数。
// 名称：do_futex
// 地址：0xc04516e8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_futex(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,uint *param_5,
             uint *param_6,uint *param_7)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint extraout_r2;
  int *piVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  byte bVar14;
  uint *puStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_88;
  int iStack_7c;
  int *piStack_78;
  uint uStack_74;
  uint uStack_70;
  uint uStack_6c;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint uStack_58;
  uint *puStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int *piStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;

  puVar2 = param_7;
  bVar14 = (param_2 & 0x80) == 0;
  uVar3 = param_2 & 0xfffffe7f;
  if (((int)(param_2 << 0x17) < 0) &&
     (bVar14 = bVar14 | 2, (param_2 & 0xfffffe7d) != 9 && uVar3 != 0)) {
    return 0xffffffda;
  }
  if ((int)uVar3 < 9) {
    if (5 < (int)uVar3) goto LAB_c0451746;
  }
  else if (uVar3 - 0xb < 2) {
LAB_c0451746:
    if (DAT_c08008c8 == 0) {
      return 0xffffffda;
    }
  }
  switch(uVar3) {
  case 0:
    param_7 = (uint *)0xffffffff;
    break;
  case 1:
    param_7 = (uint *)0xffffffff;
    goto LAB_c04517ac;
  default:
    return 0xffffffda;
  case 3:
    puStack_8c = (undefined4 *)0x0;
    uStack_88 = 0;
    puStack_90 = param_6;
    uVar3 = futex_requeue(param_1,bVar14,param_5,param_3);
    return uVar3;
  case 4:
    uStack_88 = 0;
    goto LAB_c0451774;
  case 5:
    uVar13 = ((int)param_7 << 8) >> 0x14;
    uVar3 = ((uint)param_7 & 0x1ffff) >> 0xc;
    if (uVar13 < 0x20) {
      uVar3 = uVar13;
    }
    uStack_6c = ((uint)param_7 & 0x7fffffff) >> 0x1c;
    uStack_68 = 1 << (uVar3 & 0xff) & (int)param_7 >> 0x20;
    if (uVar13 < 0x1f) {
      uStack_68 = uVar13;
    }
    uStack_64 = ((int)param_7 << 0x14) >> 0x14;
    bVar14 = bVar14 & 1;
    uVar3 = (uint)param_7 & 0xfffffff;
    piStack_78 = &iStack_44;
    uVar11 = (uint)&puStack_90 & 0xffffe000;
    uStack_60 = ~uStack_68;
    uStack_58 = 1;
    uStack_50 = 0;
    iStack_4c = 0;
    iStack_48 = 0;
    iStack_44 = 0;
    piStack_40 = (int *)0x0;
    iStack_3c = 0;
    puStack_54 = &uStack_58;
    while( true ) {
      uVar4 = get_futex_key(param_1,bVar14,&uStack_50,0);
      piVar12 = piStack_78;
      if (uVar4 != 0) {
        return uVar4;
      }
      uVar4 = get_futex_key(param_5,bVar14,piStack_78,1);
      uStack_70 = uVar4;
      if (uVar4 != 0) break;
      iStack_7c = hash_futex(&uStack_50);
      uStack_74 = hash_futex(piVar12);
      do {
        if ((((int)puVar2 < 0) && (0x1f < uVar13)) &&
           (iVar5 = ___ratelimit(&DAT_c0816d68,"futex_atomic_op_inuser"), iVar5 != 0)) {
          uVar6 = __get_task_comm(&uStack_38,0x10,*(undefined4 *)(uVar11 + 0xc));
          printk(&DAT_c0750b94,uVar6,uVar13);
        }
        puVar10 = *(uint **)(uVar11 + 8);
        if (param_5 < (uint *)0xfffffffc && param_5 + 1 <= puVar10) {
          puVar10 = (uint *)0x0;
        }
        if (puVar10 == (uint *)0x0) {
          *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + 1;
          switch(uStack_6c) {
          case 0:
            uVar9 = *param_5;
            *param_5 = uStack_68;
            uVar4 = 0;
            break;
          case 1:
            uVar9 = *param_5;
            *param_5 = uVar9 + uStack_68;
            uVar4 = 0;
            break;
          case 2:
            uVar9 = *param_5;
            *param_5 = uVar9 | uStack_68;
            uVar4 = 0;
            break;
          case 3:
            uVar9 = *param_5;
            *param_5 = uVar9 & uStack_60;
            uVar4 = 0;
            break;
          case 4:
            uVar9 = *param_5;
            *param_5 = uVar9 ^ uStack_68;
            uVar4 = 0;
            break;
          default:
            uVar9 = 0;
            uVar4 = 0xffffffda;
          }
          *(int *)(*(int *)(uVar11 + 0xc) + 0x468) = *(int *)(*(int *)(uVar11 + 0xc) + 0x468) + -1;
          if (*(int *)(*(int *)(uVar11 + 0xc) + 0x468) < 0) {
            uStack_5c = uVar9;
            warn_slowpath_null("include/linux/uaccess.h",0x12);
            uVar9 = uStack_5c;
          }
          if (uVar4 == 0) {
            switch(uVar3 >> 0x18) {
            case 0:
              uVar3 = (uint)(uStack_64 == uVar9);
              break;
            case 1:
              uVar3 = (uint)(uStack_64 != uVar9);
              break;
            case 2:
              uVar3 = (uint)((int)uVar9 < (int)uStack_64);
              break;
            case 3:
              uVar3 = (uint)((int)uVar9 <= (int)uStack_64);
              break;
            case 4:
              uVar3 = (uint)((int)uStack_64 < (int)uVar9);
              break;
            case 5:
              if ((int)uVar9 < (int)uStack_64) {
                uVar3 = 0;
              }
              else {
                uVar3 = 1;
              }
              break;
            default:
              uVar4 = 0xffffffda;
              goto LAB_c0451d14;
            }
            piVar12 = *(int **)(iStack_7c + 4);
            piVar8 = (int *)*piVar12;
            if ((int *)(iStack_7c + 4) == piVar12) goto LAB_c0451b30;
          }
          else {
            if ((int)uVar4 < 0) goto LAB_c0451d14;
            piVar12 = *(int **)(iStack_7c + 4);
            piVar8 = (int *)*piVar12;
            if ((int *)(iStack_7c + 4) == piVar12) {
              uVar4 = 0;
              goto LAB_c0451b34;
            }
            uVar3 = uVar4;
          }
          iVar5 = iStack_7c + 4;
          uVar4 = 0;
          goto LAB_c0451af2;
        }
        uVar4 = 0xfffffff2;
LAB_c0451d14:
        if ((uVar4 != 0xfffffff2) || (uVar4 = fault_in_user_writeable(param_5), uVar4 != 0))
        goto LAB_c0451bae;
      } while (bVar14 == 0);
      drop_futex_key_refs(piStack_78);
      drop_futex_key_refs(&uStack_50);
    }
    goto LAB_c0451bb4;
  case 6:
    uVar3 = futex_lock_pi(param_1,bVar14,param_4,0);
    return uVar3;
  case 7:
    uStack_74 = __task_pid_nr_ns(*(undefined4 *)(((uint)&puStack_90 & 0xffffe000) + 0xc),0);
    uStack_38 = 0;
    uStack_34 = 0;
    uStack_30 = 0;
LAB_c0451902:
    iVar5 = __get_user_4(param_1,*(int *)(((uint)&puStack_90 & 0xffffe000) + 8) + -1);
    if (iVar5 != 0) {
      return 0xfffffff2;
    }
    if (uStack_74 != (extraout_r2 & 0x3fffffff)) {
      return 0xffffffff;
    }
    uVar3 = get_futex_key(param_1,bVar14 & 1,&uStack_38);
    if (uVar3 != 0) {
      return uVar3;
    }
    uVar6 = hash_futex(&uStack_38);
    iVar5 = futex_top_waiter(uVar6,&uStack_38);
    if (iVar5 == 0) {
      iVar5 = cmpxchg_futex_value_locked(&uStack_58,param_1,extraout_r2,0);
      if (iVar5 == 0) {
        uVar3 = 0;
        if (extraout_r2 != uStack_58) {
          uVar3 = 0xfffffff5;
        }
        goto LAB_c0451a62;
      }
LAB_c04519f8:
      drop_futex_key_refs(&uStack_38);
      uVar3 = fault_in_user_writeable(param_1);
      if (uVar3 != 0) {
        return uVar3;
      }
      goto LAB_c0451902;
    }
    piVar12 = *(int **)(iVar5 + 0x28);
    iStack_44 = 1;
    piStack_78 = &iStack_44;
    iStack_7c = iVar5;
    piStack_40 = piStack_78;
    if ((piVar12 == (int *)0x0) || (piVar12[5] != *(int *)(((uint)&puStack_90 & 0xffffe000) + 0xc)))
    {
      uVar3 = 0xffffffea;
    }
    else {
      disableIRQinterrupts();
      iVar5 = rt_mutex_next_owner(piVar12 + 2);
      if (iVar5 == 0) {
        iVar5 = *(int *)(iStack_7c + 0x14);
      }
      uVar3 = __task_pid_nr_ns(iVar5,0);
      iVar7 = cmpxchg_futex_value_locked(&uStack_50,param_1,extraout_r2,uVar3 | 0x80000000);
      if (iVar7 != 0) {
        enableIRQinterrupts();
        goto LAB_c04519f8;
      }
      if (extraout_r2 == uStack_50) {
        if (piVar12 == (int *)*piVar12) {
          warn_slowpath_null("kernel/futex.c",0x54d);
        }
        iVar7 = *piVar12;
        piVar8 = (int *)piVar12[1];
        *(int **)(iVar7 + 4) = piVar8;
        *piVar8 = iVar7;
        *piVar12 = (int)piVar12;
        piVar12[1] = (int)piVar12;
        if (piVar12 != (int *)*piVar12) {
          warn_slowpath_null("kernel/futex.c",0x552);
        }
        piVar8 = piStack_78;
        iVar7 = *(int *)(iVar5 + 0x428);
        *(int **)(iVar7 + 4) = piVar12;
        *piVar12 = iVar7;
        piVar12[1] = iVar5 + 0x428;
        *(int **)(iVar5 + 0x428) = piVar12;
        piVar12[5] = iVar5;
        enableIRQinterrupts();
        iVar5 = rt_mutex_futex_unlock(piVar12 + 2,piStack_78);
        wake_up_q(piVar8);
        uVar3 = 0;
        if (iVar5 != 0) {
          rt_mutex_adjust_prio(*(undefined4 *)(((uint)&puStack_90 & 0xffffe000) + 0xc));
        }
        goto LAB_c0451a62;
      }
      if (extraout_r2 == (uStack_50 & 0x3fffffff)) {
        enableIRQinterrupts();
        drop_futex_key_refs(&uStack_38);
        goto LAB_c0451902;
      }
      enableIRQinterrupts();
      uVar3 = 0xffffffea;
    }
LAB_c0451a62:
    drop_futex_key_refs(&uStack_38);
    return uVar3;
  case 8:
    uVar3 = futex_lock_pi(param_1,bVar14,0,1);
    return uVar3;
  case 9:
    break;
  case 10:
LAB_c04517ac:
    uVar3 = futex_wake(param_1,bVar14,param_3,param_7);
    return uVar3;
  case 0xb:
    param_7 = (uint *)0xffffffff;
    puStack_90 = param_5;
    uVar3 = futex_wait_requeue_pi_constprop_0(param_1,bVar14,param_3);
    return uVar3;
  case 0xc:
    uStack_88 = 1;
LAB_c0451774:
    puStack_90 = param_6;
    puStack_8c = &param_7;
    uVar3 = futex_requeue(param_1,bVar14,param_5,param_3);
    return uVar3;
  }
  puStack_90 = param_7;
  uVar3 = futex_wait(param_1,bVar14,param_3);
  return uVar3;
LAB_c0451d68:
  uVar4 = 0xffffffea;
  goto LAB_c0451ba0;
LAB_c0451af2:
  do {
    piVar1 = piVar8;
    if (((piVar12 + -3 != (int *)&DAT_ffffffe4) && (piVar12[4] == uStack_50)) &&
       ((piVar12[5] == iStack_4c && (piVar12[6] == iStack_48)))) {
      uVar4 = uVar4 + 1;
      if ((piVar12[7] != 0) || (piVar12[8] != 0)) goto LAB_c0451d68;
      mark_wake_futex(&uStack_58,piVar12 + -3);
      if (param_3 <= (int)uVar4) break;
    }
    piVar8 = (int *)*piVar1;
    piVar12 = piVar1;
  } while ((int *)iVar5 != piVar1);
LAB_c0451b30:
  if (uVar3 != 0) {
LAB_c0451b34:
    piVar12 = (int *)(uStack_74 + 4);
    piVar8 = (int *)*piVar12;
    piVar1 = (int *)*piVar8;
    while (piVar12 != piVar8) {
      if ((((piVar8 + -3 != (int *)&DAT_ffffffe4) && (piVar8[4] == iStack_44)) &&
          ((int *)piVar8[5] == piStack_40)) && (piVar8[6] == iStack_3c)) {
        uVar3 = uStack_70 + 1;
        uStack_70 = uVar3;
        if ((piVar8[7] != 0) || (piVar8[8] != 0)) goto LAB_c0451d68;
        mark_wake_futex(&uStack_58,piVar8 + -3);
        if ((int)param_6 <= (int)uVar3) break;
      }
      piVar8 = piVar1;
      piVar1 = (int *)*piVar1;
    }
    uVar4 = uVar4 + uStack_70;
  }
LAB_c0451ba0:
  wake_up_q(&uStack_58);
LAB_c0451bae:
  drop_futex_key_refs(piStack_78);
LAB_c0451bb4:
  drop_futex_key_refs(&uStack_50);
  return uVar4;
}
