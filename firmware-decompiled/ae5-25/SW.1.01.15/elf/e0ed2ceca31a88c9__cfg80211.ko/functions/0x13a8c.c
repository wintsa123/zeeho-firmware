// 功能：实现 reg_check_chans_work：检查条件或比较数据并返回判断结果；调用 rtnl_lock、software_udf、rtnl_is_locked、printk、dump_stack，使用字符串 "net/wireless/reg.c"，并访问全局量 LAB_00013bb0，按多分支选择处理路径。
// 名称：reg_check_chans_work
// 地址：0x13a8c
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void reg_check_chans_work(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  rtnl_lock();
  if ((undefined4 **)cfg80211_rdev_list != &cfg80211_rdev_list) {
    puVar2 = cfg80211_rdev_list;
    do {
      if (-1 < (int)(puVar2[0x59] << 0x19)) {
        puVar3 = puVar2 + 0x4f;
        if (puVar3 == (undefined4 *)0x0) {
                    /* WARNING: Does not return */
          pcVar5 = (code *)software_udf(2,0x13bf8);
          (*pcVar5)();
        }
        iVar1 = rtnl_is_locked();
        if (iVar1 == 0) {
          printk(&_LC1,"net/wireless/reg.c",0x668);
          dump_stack();
        }
        for (puVar4 = (undefined4 *)puVar2[0xd7]; puVar2 + 0xd7 != puVar4;
            puVar4 = (undefined4 *)*puVar4) {
          puVar6 = puVar4 + 6;
          local_38 = 0;
          uStack_34 = 0;
          local_30 = 0;
          uStack_2c = 0;
          mutex_lock(puVar6);
          if ((puVar4[2] == 0) || (-1 < *(int *)(puVar4[2] + 0x30) << 0x1f)) {
LAB_00013bb0:
            mutex_unlock(puVar6);
          }
          else {
            uVar7 = puVar4[-1];
            switch(uVar7) {
            case 1:
              if (*(char *)((int)puVar4 + 0x4e) == '\0') goto LAB_00013bb0;
              local_38 = puVar4[0x26];
              uStack_34 = puVar4[0x27];
              local_30 = puVar4[0x28];
              uStack_2c = puVar4[0x29];
              mutex_unlock(puVar6);
              goto switchD_00013b60_caseD_1;
            case 2:
            case 8:
              if ((puVar4[0x21] == 0) || (iVar1 = *(int *)(puVar4[0x21] + 0x48), iVar1 == 0))
              goto LAB_00013bb0;
              pcVar5 = *(code **)(puVar2[-1] + 0x134);
              if (pcVar5 != (code *)0x0) {
                iVar1 = (*pcVar5)(puVar3,puVar4 + -2,&local_38);
                if (iVar1 == 0) break;
                iVar1 = *(int *)(puVar4[0x21] + 0x48);
              }
              cfg80211_chandef_create(&local_38,iVar1,0);
              break;
            case 3:
            case 9:
              if (puVar4[0x2c] == 0) goto LAB_00013bb0;
              local_38 = puVar4[0x26];
              uStack_34 = puVar4[0x27];
              local_30 = puVar4[0x28];
              uStack_2c = puVar4[0x29];
              break;
            case 4:
            case 6:
            case 10:
              break;
            default:
              warn_slowpath_null("net/wireless/reg.c",0x649);
            }
            mutex_unlock(puVar6);
            switch(uVar7) {
            case 1:
            case 3:
            case 9:
switchD_00013b60_caseD_1:
              iVar1 = cfg80211_reg_can_beacon_relax(puVar3,&local_38,uVar7);
              break;
            case 2:
            case 8:
              iVar1 = cfg80211_chandef_usable(puVar3,&local_38,1);
              break;
            default:
              goto switchD_00013b60_caseD_4;
            }
            if (iVar1 == 0) {
              cfg80211_leave(puVar2 + -1,puVar4 + -2);
            }
          }
switchD_00013b60_caseD_4:
        }
      }
      puVar2 = (undefined4 *)*puVar2;
    } while ((undefined4 **)puVar2 != &cfg80211_rdev_list);
  }
  rtnl_unlock();
  return;
}
