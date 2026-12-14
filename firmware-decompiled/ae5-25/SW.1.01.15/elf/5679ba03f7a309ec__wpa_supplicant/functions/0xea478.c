// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00020a34、FUN_000e4ad4、FUN_000204c8、FUN_000e9b18、nla_put_u32，使用字符串 "nl80211: sched_scan request"，并访问全局量 LAB_000ea586，根据条件分支处理。
// 名称：FUN_000ea478
// 地址：0xea478
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000ea478(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  undefined2 local_2c;

  iVar8 = *param_1;
  FUN_00020a34(*(undefined4 *)(iVar8 + 0x40),2,"nl80211: sched_scan request");
  if (*(int *)(iVar8 + 0xb8) == 0) {
    iVar8 = FUN_000e4ad4(param_1,param_2);
    return iVar8;
  }
  if ((*(uint *)(param_2 + 0xac) == 0) || (*(uint *)(iVar8 + 0xac) < *(uint *)(param_2 + 0xac))) {
    FUN_000204c8(5,"nl80211: Invalid number of sched scan plans: %u");
    return -1;
  }
  iVar1 = FUN_000e9b18(param_1,0x4b,param_2);
  if (iVar1 != 0) {
    puVar9 = *(uint **)(param_2 + 0xa8);
    if (*(int *)(iVar8 + 0xb4) == 0) {
      iVar2 = nla_put_u32(iVar1,0x77,*puVar9 * 1000);
      if (iVar2 == 0) {
LAB_000ea586:
        if (((*(int *)(iVar8 + 0x318) != 0) && (*(int *)(iVar8 + 0x318) <= *(int *)(iVar8 + 0xbc)))
           || (*(int *)(param_2 + 0x98) != 0)) {
          iVar2 = nla_nest_start(iVar1,0x84);
          if (iVar2 == 0) goto LAB_000ea4ea;
          uVar10 = 0;
          while (uVar10 < *(uint *)(iVar8 + 0x318)) {
            iVar4 = uVar10 * 0x24;
            uVar10 = uVar10 + 1;
            iVar3 = *(int *)(iVar8 + 0x314) + iVar4;
            uVar6 = FUN_0001fc60(iVar3,*(undefined4 *)(iVar3 + 0x20));
            FUN_000204c8(1,"nl80211: Sched scan filter SSID %s",uVar6);
            iVar3 = nla_nest_start(iVar1,uVar10);
            if (((iVar3 == 0) ||
                (iVar4 = nla_put(iVar1,1,*(undefined4 *)(iVar4 + *(int *)(iVar8 + 0x314) + 0x20)),
                iVar4 != 0)) ||
               ((*(int *)(param_2 + 0x98) != 0 && (iVar4 = nla_put_u32(iVar1,2), iVar4 != 0))))
            goto LAB_000ea4ea;
            nla_nest_end(iVar1,iVar3);
          }
          if (*(int *)(param_2 + 0x98) != 0) {
            iVar3 = nla_nest_start(iVar1,0);
            if ((iVar3 == 0) ||
               (iVar4 = nla_put_u32(iVar1,2,*(undefined4 *)(param_2 + 0x98)), iVar4 != 0))
            goto LAB_000ea4ea;
            FUN_000204c8(1,"nl80211: Sched scan RSSI filter %d dBm",*(undefined4 *)(param_2 + 0x98))
            ;
            nla_nest_end(iVar1,iVar3);
          }
          nla_nest_end(iVar1,iVar2);
        }
        if ((int)((uint)*(byte *)(param_2 + 0xc2) << 0x1e) < 0) {
          local_2c = 0;
          FUN_000204c8(2,"nl80211: Relative RSSI: %d",(int)*(char *)(param_2 + 0xc3));
          iVar2 = nla_put_u32(iVar1,0xf6,(int)*(char *)(param_2 + 0xc3));
          if (iVar2 != 0) goto LAB_000ea4ea;
          if (*(char *)(param_2 + 200) != '\0') {
            if (*(int *)(param_2 + 0xc4) == 1) {
              local_2c._0_1_ = 1;
            }
            else {
              if (*(int *)(param_2 + 0xc4) != 2) goto LAB_000ea638;
              local_2c._0_1_ = 0;
            }
            local_2c = CONCAT11(*(char *)(param_2 + 200),(undefined1)local_2c);
            iVar2 = nla_put(iVar1,0xf7,2,&local_2c);
            if (iVar2 != 0) goto LAB_000ea4ea;
          }
        }
LAB_000ea638:
        if ((*(int *)(param_2 + 0xb0) == 0) || (iVar2 = nla_put_u32(iVar1,0xdc), iVar2 == 0)) {
          iVar8 = FUN_000dc892(iVar8,iVar1,0,0,0,0);
          if (iVar8 == 0) {
            FUN_000204c8(2,"nl80211: Sched scan requested (ret=%d)",0);
            iVar1 = 0;
          }
          else {
            iVar1 = 0;
            pcVar5 = strerror(-iVar8);
            FUN_000204c8(2,"nl80211: Sched scan start failed: ret=%d (%s)",iVar8,pcVar5);
          }
          goto LAB_000ea66c;
        }
      }
    }
    else {
      iVar2 = nla_nest_start(iVar1,0xe1);
      if (iVar2 != 0) {
        uVar10 = 0;
        while (uVar10 < *(uint *)(param_2 + 0xac)) {
          iVar3 = nla_nest_start(iVar1,uVar10 + 1);
          if (iVar3 == 0) goto LAB_000ea4ea;
          uVar7 = *puVar9;
          if ((uVar7 == 0) || (*(uint *)(iVar8 + 0xb0) < uVar7)) {
            pcVar5 = "nl80211: sched scan plan no. %u: Invalid interval: %u";
LAB_000ea512:
            FUN_000204c8(2,pcVar5,uVar10);
            goto LAB_000ea4ea;
          }
          iVar4 = nla_put_u32(iVar1,1,uVar7);
          if (iVar4 != 0) goto LAB_000ea4ea;
          uVar7 = puVar9[1];
          if (*(uint *)(iVar8 + 0xb4) < uVar7) {
            pcVar5 = "nl80211: sched scan plan no. %u: Invalid number of iterations: %u";
            goto LAB_000ea512;
          }
          if ((uVar7 != 0) && (iVar4 = nla_put_u32(iVar1,2,uVar7), iVar4 != 0)) goto LAB_000ea4ea;
          nla_nest_end(iVar1,iVar3);
          if (puVar9[1] == 0) break;
          puVar9 = puVar9 + 2;
          uVar10 = uVar10 + 1;
        }
        if (uVar10 == *(int *)(param_2 + 0xac) - 1U) {
          nla_nest_end(iVar1,iVar2);
          goto LAB_000ea586;
        }
        FUN_000204c8(2,
                     "nl80211: All sched scan plans but the last must specify number of iterations")
        ;
      }
    }
  }
LAB_000ea4ea:
  iVar8 = -1;
LAB_000ea66c:
  nlmsg_free(iVar1);
  return iVar8;
}
