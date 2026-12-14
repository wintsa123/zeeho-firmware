// 功能：RTC 字符设备 ioctl 分发：处理 RTC_ALM_SET/READ、RTC_RD_TIME/SET_TIME、RTC_UIE_ON/OFF、RTC_AIE_ON/OFF、RTC_PIE_ON/OFF、RTC_IRQP_SET/READ、RTC_WKALM_SET/RD、RTC_EPOCH_* 等命令，校验用户缓冲区并调用 rtc_set_alarm/rtc_set_time/rtc_irq_set_state/rtc_alarm_irq_enable 等接口。
// 名称：rtc_dev_ioctl
// 地址：0xc05ea834
// 组件：Linux
// 反编译器：Ghidra 12.2

int rtc_dev_ioctl(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined2 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  bool bVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined1 auStack_70 [4];
  undefined2 auStack_6c [6];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined2 auStack_48 [2];
  undefined1 auStack_44 [12];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined2 auStack_20 [2];

  puVar7 = *(undefined4 **)(param_1 + 0x78);
  puVar8 = puVar7 + 0x56;
  iVar9 = puVar7[0x55];
  iVar1 = mutex_lock_interruptible(puVar8);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_2 == 0x4004700c) {
    if ((param_3 <= (uint)puVar7[0x6f]) || (iVar1 = capable(0x18), iVar1 != 0)) {
      iVar1 = rtc_irq_set_freq(puVar7,0,param_3);
      mutex_unlock(puVar8);
      return iVar1;
    }
    goto LAB_c05ea8b2;
  }
  if (param_2 < 0x4004700d) {
    if (param_2 == 0x7005) {
      if (((int)puVar7[0x6f] < (int)puVar7[0x6e]) && (iVar1 = capable(0x18), iVar1 == 0))
      goto LAB_c05ea8b2;
switchD_c05ea8d6_caseD_7005:
      iVar1 = rtc_irq_set_state(puVar7,0,1);
    }
    else {
LAB_c05ea8b8:
      if (param_2 < 0x7007) {
        if (0x7000 < param_2) {
          switch(param_2) {
          case 0x7002:
            mutex_unlock(puVar8);
            iVar1 = rtc_alarm_irq_enable(puVar7,0);
            return iVar1;
          case 0x7003:
            mutex_unlock(puVar8);
            iVar1 = rtc_update_irq_enable(puVar7,1);
            return iVar1;
          case 0x7004:
            mutex_unlock(puVar8);
            iVar1 = rtc_update_irq_enable(puVar7,0);
            return iVar1;
          case 0x7005:
            goto switchD_c05ea8d6_caseD_7005;
          case 0x7006:
            iVar1 = rtc_irq_set_state(puVar7,0);
            goto LAB_c05ea880;
          default:
            mutex_unlock(puVar8);
            iVar1 = rtc_alarm_irq_enable(puVar7,1);
            return iVar1;
          }
        }
      }
      else if (param_2 == 0x40247007) {
        mutex_unlock(puVar8);
        uVar5 = *(uint *)(((uint)auStack_70 & 0xffffe000) + 8);
        if (param_3 < 0xffffffdc && param_3 + 0x24 <= uVar5) {
          uVar5 = 0;
        }
        if (uVar5 == 0) {
          iVar1 = arm_copy_from_user(auStack_44,param_3,0x24);
          puVar2 = (undefined1 *)((int)auStack_20 - iVar1);
          if (iVar1 == 0) {
            auStack_48[0] = 0;
            uStack_2c = 0xffffffff;
            uStack_28 = 0xffffffff;
            uStack_24 = 0xffffffff;
            iVar1 = rtc_read_time(puVar7,auStack_6c);
            if (iVar1 < 0) {
              return iVar1;
            }
            lVar11 = rtc_tm_to_time64(auStack_6c);
            iVar9 = (int)((ulonglong)lVar11 >> 0x20);
            uStack_38 = uStack_60;
            uStack_34 = uStack_5c;
            uStack_30 = uStack_58;
            iVar1 = rtc_valid_tm(auStack_44);
            if (iVar1 < 0) {
              return iVar1;
            }
            uVar12 = rtc_tm_to_time64(auStack_44);
            iVar1 = (int)((ulonglong)uVar12 >> 0x20);
            bVar10 = (uint)uVar12 < (uint)lVar11;
            if ((int)((iVar1 - iVar9) - (uint)bVar10) < 0 !=
                (SBORROW4(iVar1,iVar9) != SBORROW4(iVar1 - iVar9,(uint)bVar10))) {
              rtc_time64_to_tm((int)(lVar11 + 0x15180),(int)((ulonglong)(lVar11 + 0x15180) >> 0x20),
                               auStack_6c);
              uStack_38 = uStack_60;
              uStack_34 = uStack_5c;
              uStack_30 = uStack_58;
            }
            iVar1 = rtc_set_alarm(puVar7,auStack_48);
            return iVar1;
          }
        }
        else {
          puVar2 = auStack_44;
          iVar1 = 0x24;
        }
        __memzero(puVar2,iVar1);
        return -0xe;
      }
LAB_c05eabde:
      if ((*(code **)(iVar9 + 8) == (code *)0x0) ||
         (iVar1 = (**(code **)(iVar9 + 8))(*puVar7,param_2,param_3), iVar1 == -0x203)) {
        iVar1 = -0x19;
      }
    }
  }
  else {
    if (param_2 == 0x4004700e) {
      iVar1 = capable(0x19);
      if (iVar1 != 0) {
LAB_c05ea99c:
        if (param_2 < 0x4024700b) goto LAB_c05ea8b8;
        if (param_2 == 0x80247008) {
          mutex_unlock(puVar8);
          iVar1 = rtc_read_alarm(puVar7,auStack_48);
          if (iVar1 < 0) {
            return iVar1;
          }
          uVar5 = *(uint *)(((uint)auStack_70 & 0xffffe000) + 8);
          if (param_3 < 0xffffffdc && param_3 + 0x24 <= uVar5) {
            uVar5 = 0;
          }
          if (uVar5 != 0) {
            return -0xe;
          }
          iVar9 = arm_copy_to_user(param_3,auStack_44,0x24);
          goto joined_r0xc05eabd8;
        }
        if (param_2 < 0x80247009) {
          if (param_2 == 0x4028700f) {
            mutex_unlock(puVar8);
            puVar6 = *(undefined2 **)(((uint)auStack_70 & 0xffffe000) + 8);
            puVar3 = (undefined2 *)(param_3 + 0x28);
            puVar4 = puVar3;
            if (param_3 < 0xffffffd8) {
              puVar4 = (undefined2 *)((int)puVar3 + (-1 - (int)puVar6));
            }
            if (param_3 < 0xffffffd8 && puVar3 <= puVar6) {
              puVar6 = (undefined2 *)0x0;
            }
            if (puVar6 == (undefined2 *)0x0) {
              iVar1 = arm_copy_from_user(auStack_48,param_3);
              puVar4 = auStack_48;
              puVar3 = (undefined2 *)((0x28 - iVar1) + (int)puVar4);
              if (iVar1 == 0) {
                iVar1 = rtc_set_alarm(puVar7,auStack_48);
                return iVar1;
              }
            }
            else {
              puVar3 = auStack_48;
              iVar1 = 0x28;
            }
LAB_c05eac40:
            __memzero(puVar3,iVar1,puVar4);
            return -0xe;
          }
          if (param_2 == 0x8004700b) {
            iVar1 = __put_user_4(param_3,*(int *)(((uint)auStack_70 & 0xffffe000) + 8) + -1,
                                 puVar7[0x6e]);
            goto LAB_c05ea880;
          }
        }
        else {
          if (param_2 == 0x80247009) {
            mutex_unlock(puVar8);
            iVar1 = rtc_read_time(puVar7,auStack_6c);
            if (iVar1 < 0) {
              return iVar1;
            }
            uVar5 = *(uint *)(((uint)auStack_70 & 0xffffe000) + 8);
            if (param_3 < 0xffffffdc && param_3 + 0x24 <= uVar5) {
              uVar5 = 0;
            }
            if (uVar5 != 0) {
              return -0xe;
            }
            iVar9 = arm_copy_to_user(param_3,auStack_6c,0x24);
joined_r0xc05eabd8:
            if (iVar9 == 0) {
              return iVar1;
            }
            return -0xe;
          }
          if (param_2 == 0x80287010) {
            mutex_unlock(puVar8);
            iVar1 = rtc_read_alarm(puVar7,auStack_48);
            if (iVar1 < 0) {
              return iVar1;
            }
            uVar5 = *(uint *)(((uint)auStack_70 & 0xffffe000) + 8);
            if (param_3 < 0xffffffd8 && param_3 + 0x28 <= uVar5) {
              uVar5 = 0;
            }
            if (uVar5 != 0) {
              return -0xe;
            }
            iVar9 = arm_copy_to_user(param_3,auStack_48,0x28);
            goto joined_r0xc05eabd8;
          }
        }
        goto LAB_c05eabde;
      }
    }
    else {
      if (param_2 != 0x4024700a) goto LAB_c05ea99c;
      iVar1 = capable(0x19);
      if (iVar1 != 0) {
        mutex_unlock(puVar8);
        puVar6 = *(undefined2 **)(((uint)auStack_70 & 0xffffe000) + 8);
        puVar3 = (undefined2 *)(param_3 + 0x24);
        puVar4 = puVar3;
        if (param_3 < 0xffffffdc) {
          puVar4 = (undefined2 *)((int)puVar3 + (-1 - (int)puVar6));
        }
        if (param_3 < 0xffffffdc && puVar3 <= puVar6) {
          puVar6 = (undefined2 *)0x0;
        }
        if (puVar6 == (undefined2 *)0x0) {
          iVar1 = arm_copy_from_user(auStack_6c,param_3,0x24);
          puVar4 = auStack_6c;
          puVar3 = (undefined2 *)((0x24 - iVar1) + (int)puVar4);
          if (iVar1 == 0) {
            iVar1 = rtc_set_time(puVar7,auStack_6c);
            return iVar1;
          }
        }
        else {
          puVar3 = auStack_6c;
          iVar1 = 0x24;
        }
        goto LAB_c05eac40;
      }
    }
LAB_c05ea8b2:
    iVar1 = -0xd;
  }
LAB_c05ea880:
  mutex_unlock(puVar8);
  return iVar1;
}
