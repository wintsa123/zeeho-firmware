// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000dcaa4、FUN_000204c8、group、FUN_000e2f38、FUN_000debe4，使用字符串 "nl80211: Setup AP operations for P2P group (G…"，并访问全局量 LAB_000e4864，根据条件分支处理。
// 名称：FUN_000e4634
// 地址：0xe4634
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000e4634(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;

  iVar8 = *param_1;
  FUN_000dcaa4();
  if (param_2[0x1b] == 2) {
    if (param_2[0x2b] == 0) {
      iVar9 = 3;
    }
    else {
      FUN_000204c8(2,"nl80211: Setup AP operations for P2P group (GO)");
      iVar9 = 9;
    }
    iVar10 = *(int *)(iVar8 + 0x224);
    iVar1 = FUN_000e2f38(*(undefined4 *)(iVar8 + 0x31c),iVar9);
    if (iVar1 == 0) {
      if (param_2[5] == 0) {
        return 0;
      }
      iVar1 = FUN_000debe4(*(undefined4 *)(iVar8 + 0x31c),param_2 + 4,0);
      if (iVar1 == 0) {
        return 0;
      }
      if (iVar10 != iVar9) {
        FUN_000e2f38(*(undefined4 *)(iVar8 + 0x31c),iVar10);
      }
    }
    FUN_000e9724(iVar8);
  }
  else if (param_2[0x1b] == 1) {
    FUN_000204c8(2,"nl80211: Join IBSS (ifindex=%d)",*(undefined4 *)(iVar8 + 0x44));
    iVar9 = FUN_000e26e8(*(undefined4 *)(iVar8 + 0x31c),1,param_2 + 4);
    if (iVar9 == 0) {
      iVar10 = 2;
      iVar1 = -1;
      while (((iVar9 = FUN_000de5dc(iVar8,0,0x2b), iVar9 != 0 && (param_2[2] != 0)) &&
             ((uint)param_2[3] < 0x21))) {
        uVar2 = FUN_0001fc60();
        FUN_000204c8(2,"  * SSID=%s",uVar2);
        iVar3 = nla_put(iVar9,0x34,param_2[3],param_2[2]);
        if (iVar3 != 0) break;
        memcpy((void *)(iVar8 + 0x200),(void *)param_2[2],param_2[3]);
        *(undefined4 *)(iVar8 + 0x220) = param_2[3];
        iVar3 = FUN_000da8b4(iVar9,param_2 + 4);
        if (iVar3 < 0) break;
        iVar3 = param_2[0x12];
        if (0 < iVar3) {
          FUN_000204c8(2,"  * beacon_int=%d");
          iVar3 = nla_put_u32(iVar9,0xc,iVar3);
          if (iVar3 != 0) break;
        }
        iVar1 = FUN_000da660(param_2,iVar9);
        if (iVar1 != 0) break;
        puVar5 = (undefined1 *)*param_2;
        if ((puVar5 != (undefined1 *)0x0) && (param_2[0x2d] != 0)) {
          FUN_000204c8(2,"  * BSSID=%02x:%02x:%02x:%02x:%02x:%02x",*puVar5,puVar5[1],puVar5[2],
                       puVar5[3],puVar5[4],puVar5[5]);
          iVar3 = nla_put(iVar9,6,6,*param_2);
          if (iVar3 != 0) break;
        }
        if (param_2[0x2e] != 0) {
          FUN_000204c8(2,"  * fixed_freq");
          iVar3 = nla_put_flag(iVar9,0x3c);
          if (iVar3 != 0) break;
        }
        iVar3 = param_2[0x19];
        if (((iVar3 - 1U < 2) || (iVar3 == 0x80)) || (iVar3 == 0x100)) {
          FUN_000204c8(2,"  * control port");
          iVar3 = nla_put_flag(iVar9,0x44);
          if (iVar3 != 0) break;
        }
        if (param_2[0x13] != 0) {
          FUN_00020888(2,"  * Extra IEs for Beacon/Probe Response frames",param_2[0x13],
                       param_2[0x14]);
          iVar3 = nla_put(iVar9,0x2a,param_2[0x14],param_2[0x13]);
          if (iVar3 != 0) break;
        }
        iVar1 = FUN_000da508(iVar9,param_2);
        if (iVar1 < 0) break;
        iVar1 = FUN_000dc8d2(iVar8,iVar9,*(undefined4 *)(iVar8 + 0x31c));
        if (iVar1 == 0) {
          FUN_000204c8(2,"nl80211: Join IBSS request sent successfully");
          goto LAB_000e4864;
        }
        pcVar4 = strerror(-iVar1);
        FUN_000204c8(2,"nl80211: Join IBSS failed: ret=%d (%s)",iVar1,pcVar4);
        if ((iVar1 != -0x72) || (iVar10 == 1)) goto LAB_000e4864;
        FUN_000204c8(2,"nl80211: Retry IBSS join after forced leave");
        iVar10 = 1;
        FUN_000e2f3e(iVar8,0);
        nlmsg_free(0);
      }
      goto LAB_000e474a;
    }
    FUN_000204c8(3,"nl80211: Failed to set interface into IBSS mode");
  }
  else if ((*(uint *)(iVar8 + 0x90) & 0x20) == 0) {
    if (param_2[0x2b] == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 8;
    }
    iVar9 = FUN_000e2f38(param_1,uVar2);
    if (-1 < iVar9) {
      *(byte *)((int)param_1 + 0x3a) =
           *(byte *)((int)param_1 + 0x3a) & 0xfe |
           (param_2[0x19] == 0x400 || param_2[0x19] == 0x800);
      puVar7 = (undefined4 *)*param_2;
      if (puVar7 == (undefined4 *)0x0) {
        *(undefined4 *)(iVar8 + 0x1ea) = 0;
        uVar6 = 0;
      }
      else {
        *(undefined4 *)(iVar8 + 0x1ea) = *puVar7;
        uVar6 = *(undefined2 *)(puVar7 + 1);
      }
      *(undefined2 *)(iVar8 + 0x1ee) = uVar6;
      iVar9 = FUN_000df340(iVar8,param_2,param_1);
      if (iVar9 != -0x72) {
        return iVar9;
      }
      FUN_000204c8(2,"nl80211: Explicitly disconnecting before reassociation attempt");
      iVar9 = FUN_000e2280(iVar8,2,param_1);
      if (iVar9 == 0) {
        iVar8 = FUN_000df340(iVar8,param_2,param_1);
        return iVar8;
      }
    }
  }
  else {
    FUN_000dc868(iVar8);
    FUN_000204c8(2,"nl80211: Associate (ifindex=%d)",*(undefined4 *)(iVar8 + 0x44));
    iVar9 = FUN_000de5dc(iVar8,0,0x26);
    if (iVar9 != 0) {
      iVar1 = FUN_000db858(iVar8,param_2,iVar9);
      if ((iVar1 == 0) &&
         ((param_2[0x25] != 2 || (iVar10 = nla_put_u32(iVar9,0x42,1), iVar10 == 0)))) {
        if (param_2[0x36] != 0) {
          FUN_000204c8(2,"  * FILS KEK (len=%u)",param_2[0x37]);
          iVar10 = nla_put(iVar9,0xf2,param_2[0x37],param_2[0x36]);
          if (iVar10 != 0) goto LAB_000e474a;
        }
        if (param_2[0x38] != 0) {
          FUN_00020888(2,"  * FILS nonces (for AAD)",param_2[0x38],param_2[0x39]);
          iVar10 = nla_put(iVar9,0xf3,param_2[0x39],param_2[0x38]);
          if (iVar10 != 0) goto LAB_000e474a;
        }
        iVar1 = FUN_000dc8d2(iVar8,iVar9,*(undefined4 *)(iVar8 + 0x31c));
        if (iVar1 == 0) {
          FUN_000204c8(2,"nl80211: Association request send successfully");
          iVar9 = 0;
        }
        else {
          uVar2 = *(undefined4 *)(iVar8 + 0x40);
          pcVar4 = strerror(-iVar1);
          FUN_00020a34(uVar2,2,"nl80211: MLME command failed (assoc): ret=%d (%s)",iVar1,pcVar4);
          FUN_000ea890(iVar8);
LAB_000e4864:
          iVar9 = 0;
        }
      }
LAB_000e474a:
      nlmsg_free(iVar9);
      return iVar1;
    }
  }
  return -1;
}
