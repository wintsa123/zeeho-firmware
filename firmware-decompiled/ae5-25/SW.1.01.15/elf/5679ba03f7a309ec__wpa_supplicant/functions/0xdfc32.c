// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_000d9df8、FUN_000204c8、set_supp_port、FUN_000df4b4、nla_put，使用字符串 "nl80211: Skip set_supp_port(unauthorized) whi…"，并访问全局量 LAB_000dfc68，根据条件分支处理。
// 名称：FUN_000dfc32
// 地址：0xdfc32
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000dfc32(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_18;
  undefined4 local_14;

  iVar4 = *param_1;
  if (*(int *)(iVar4 + 0x1fc) == 0) {
    uVar5 = FUN_000d9df8(iVar4 + 0x1f0);
    if ((int)uVar5 != 0) {
      if ((int)((ulonglong)uVar5 >> 0x20) == 0) {
        FUN_000204c8(2,"nl80211: Skip set_supp_port(unauthorized) while not associated");
        return param_2;
      }
      pcVar3 = "";
      goto LAB_000dfc68;
    }
  }
  pcVar3 = "un";
  if (param_2 != 0) {
    pcVar3 = "";
  }
LAB_000dfc68:
  FUN_000204c8(2,"nl80211: Set supplicant port %sauthorized for %02x:%02x:%02x:%02x:%02x:%02x",
               pcVar3,*(undefined1 *)(iVar4 + 0x1f0),*(undefined1 *)(iVar4 + 0x1f1),
               *(undefined1 *)(iVar4 + 0x1f2),*(undefined1 *)(iVar4 + 499),
               *(undefined1 *)(iVar4 + 500),*(undefined1 *)(iVar4 + 0x1f5));
  local_18 = 2;
  local_14 = 0;
  if (param_2 != 0) {
    local_14 = 2;
  }
  iVar1 = FUN_000df4b4(param_1,0,0x12);
  if (((iVar1 == 0) || (iVar2 = nla_put(iVar1,6,6,iVar4 + 0x1f0), iVar2 != 0)) ||
     (iVar2 = nla_put(iVar1,0x43,8,&local_18), iVar2 != 0)) {
    iVar4 = -0x69;
    nlmsg_free(iVar1);
  }
  else {
    iVar4 = FUN_000dc892(iVar4,iVar1,0,0,0,0);
    if (iVar4 != 0) {
      pcVar3 = strerror(-iVar4);
      FUN_000204c8(2,"nl80211: Failed to set STA flag: %d (%s)",iVar4,pcVar3);
    }
  }
  return iVar4;
}
