// 功能：kswapd 主循环：等待唤醒、判断是否可睡眠、对各 zone 调用 shrink_node 回收并处理冻结/停止请求。
// 名称：kswapd
// 地址：0xc046fe4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void kswapd(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  undefined1 auStack_70 [4];
  int iStack_6c;
  undefined4 uStack_68;
  uint uStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 *****pppppuStack_44;
  undefined4 *****pppppuStack_40;
  uint uStack_3c;
  uint uStack_38;
  byte bStack_34;
  uint uStack_30;
  uint uStack_2c;

  iStack_5c = *(int *)(((uint)auStack_70 & 0xffffe000) + 0xc);
  uStack_54 = 0;
  *(undefined4 **)(iStack_5c + 0x3a0) = &uStack_54;
  *(uint *)(iStack_5c + 0xc) = *(uint *)(iStack_5c + 0xc) | 0x840800;
  uStack_68 = 0xc043a2f9;
  set_freezable();
  *(undefined4 *)(param_1 + 0x604) = 0;
  uVar3 = 0;
  *(undefined4 *)(param_1 + 0x608) = 0;
  uVar8 = (uint)auStack_70 & 0xffffe000;
  uVar6 = 0;
  uVar7 = 0;
LAB_c046feba:
  do {
    uStack_4c = *(undefined4 *)(uVar8 + 0xc);
    uStack_50 = 0;
    uStack_48 = uStack_68;
    pppppuStack_44 = &pppppuStack_44;
    pppppuStack_40 = pppppuStack_44;
    if (((_DAT_c083fdc0 == 0) ||
        (iVar1 = freezing_slow_path(*(undefined4 *)(uVar8 + 0xc)), iVar1 == 0)) &&
       (iVar1 = kthread_should_stop(), iVar1 == 0)) {
      iVar4 = param_1 + 0x5f0;
      prepare_to_wait(iVar4,&uStack_50,1);
      iVar1 = prepare_kswapd_sleep(param_1,uVar6,uVar3);
      if (iVar1 == 0) {
LAB_c047013a:
        iVar1 = prepare_kswapd_sleep(param_1,uVar6,uVar3);
        if ((iVar1 != 0) && (iVar1 = kthread_should_stop(), iVar1 == 0)) {
          schedule();
        }
      }
      else {
        reset_isolation_suitable(param_1);
        wakeup_kcompactd(param_1,uVar7,uVar3);
        iVar1 = schedule_timeout(10);
        if (iVar1 == 0) {
          finish_wait(iVar4,&uStack_50);
          prepare_to_wait(iVar4,&uStack_50,1);
          goto LAB_c047013a;
        }
        if (uVar3 < *(uint *)(param_1 + 0x608)) {
          uVar3 = *(uint *)(param_1 + 0x608);
        }
        *(uint *)(param_1 + 0x608) = uVar3;
        if ((int)uVar6 < (int)*(uint *)(param_1 + 0x604)) {
          uVar6 = *(uint *)(param_1 + 0x604);
        }
        *(uint *)(param_1 + 0x604) = uVar6;
        finish_wait(iVar4,&uStack_50);
        prepare_to_wait(iVar4,&uStack_50,1);
      }
      finish_wait(iVar4,&uStack_50);
    }
    iVar1 = _DAT_c083fdc0;
    uVar6 = *(uint *)(param_1 + 0x604);
    uVar3 = *(uint *)(param_1 + 0x608);
    *(undefined4 *)(param_1 + 0x604) = 0;
    *(undefined4 *)(param_1 + 0x608) = 0;
    if ((iVar1 == 0) || (iVar1 = freezing_slow_path(*(undefined4 *)(uVar8 + 0xc)), iVar1 == 0)) {
      iVar1 = kthread_should_stop();
      if (iVar1 != 0) {
LAB_c046ff70:
        *(uint *)(iStack_5c + 0xc) = *(uint *)(iStack_5c + 0xc) & 0xff7bf7ff;
        *(undefined4 *)(*(int *)(((uint)auStack_70 & 0xffffe000) + 0xc) + 0x3a0) = 0;
        return;
      }
LAB_c046ff96:
      mmioset(&uStack_50,0,0x28);
      bStack_34 = _DAT_c0842384 == 0 | 6;
      uStack_4c = 0x24000c0;
      uStack_3c = 0xc;
      uStack_64 = uVar6;
      uStack_48 = uVar6;
      iVar1 = uVar3 * 0x2e0 + param_1;
      uVar6 = 0;
      do {
        uStack_38 = uVar3;
        if (_DAT_c08448e4 != 0) {
          if (*(int *)(param_1 + 0x308) == 0) {
            uVar7 = 0;
            if (*(int *)(param_1 + 0x28) == 0) goto LAB_c046ffec;
          }
          else {
            uVar7 = 1;
          }
          uStack_38 = uVar7;
        }
LAB_c046ffec:
        uVar7 = uVar3;
        iStack_6c = iVar1;
        if (-1 < (int)uVar3) {
          do {
            uVar7 = uVar7 - 1;
            if ((*(int *)(iVar1 + 0x28) != 0) &&
               (iVar4 = zone_balanced(iVar1,uStack_48,uVar3), iVar4 != 0)) goto LAB_c0470114;
            iVar1 = iVar1 + -0x2e0;
          } while (uVar7 != 0xffffffff);
        }
        if (_DAT_c084320c != 0) {
          iVar1 = inactive_list_is_low(param_1 + 0x628,0,&uStack_50);
          if (iVar1 != 0) {
            shrink_active_list(0x20,param_1 + 0x628,&uStack_50,1);
          }
        }
        bVar9 = false;
        uVar5 = 0;
        uVar2 = 0;
        uStack_30 = 0;
        uVar7 = uStack_3c;
        if ((int)uStack_3c < 10) {
          uVar7 = (uint)bStack_34;
        }
        uStack_50 = 0;
        if ((int)uStack_3c < 10) {
          bStack_34 = (byte)uVar7 | 1;
        }
        iVar1 = param_1;
        do {
          uVar2 = uVar2 + 1;
          if (*(int *)(iVar1 + 0x28) != 0) {
            bVar9 = true;
            if (*(uint *)(iVar1 + 8) < 0x20) {
              uVar5 = uVar5 + 0x20;
            }
            else {
              uVar5 = uVar5 + *(uint *)(iVar1 + 8);
            }
          }
          iVar1 = iVar1 + 0x2e0;
        } while (uVar2 <= uStack_38);
        if (bVar9) {
          uStack_50 = uVar5;
        }
        shrink_node(param_1,&uStack_50);
        if ((uStack_48 != 0) && ((uint)(2 << (uStack_48 & 0xff)) <= uStack_2c)) {
          uStack_48 = 0;
        }
        iVar1 = param_1 + 0x5f8;
        bVar9 = uStack_30 < uStack_50;
        if ((iVar1 != *(int *)(param_1 + 0x5f8)) &&
           ((0xf < *(int *)(param_1 + 0x60c) ||
            (iStack_60 = iVar1, iVar4 = allow_direct_reclaim_part_0(param_1), iVar1 = iStack_60,
            iVar4 != 0)))) {
          __wake_up(iVar1,3,0);
        }
        if ((((_DAT_c083fdc0 != 0) &&
             (iVar1 = freezing_slow_path(*(undefined4 *)(uVar8 + 0xc)), iVar1 != 0)) &&
            (iVar1 = __refrigerator(0), iVar1 != 0)) || (iVar1 = kthread_should_stop(), iVar1 != 0))
        break;
        if (uStack_2c == uVar6 || bVar9) {
          uStack_3c = uStack_3c - 1;
        }
        iVar1 = iStack_6c;
        uVar6 = uStack_2c;
      } while (0 < (int)uStack_3c);
      if (uStack_2c == 0) {
        *(int *)(param_1 + 0x60c) = *(int *)(param_1 + 0x60c) + 1;
      }
LAB_c0470114:
      uVar6 = uStack_48;
      uVar7 = uStack_64;
      if (uStack_64 <= uStack_48) {
        uVar6 = *(uint *)(param_1 + 0x604);
        uVar3 = *(uint *)(param_1 + 0x608);
        uVar7 = uVar6;
      }
      goto LAB_c046feba;
    }
    iVar1 = __refrigerator(0);
    iVar4 = kthread_should_stop();
    if (iVar4 != 0) goto LAB_c046ff70;
    if (iVar1 == 0) goto LAB_c046ff96;
    uVar7 = uVar6;
  } while( true );
}
