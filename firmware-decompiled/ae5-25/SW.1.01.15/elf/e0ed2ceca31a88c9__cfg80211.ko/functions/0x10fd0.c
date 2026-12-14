// 功能：实现 cfg80211_switch_netns：处理相关业务逻辑；调用 dev_change_net_namespace、warn_slowpath_null、device_rename，使用字符串 "wlan%d"，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_switch_netns
// 地址：0x10fd0
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_switch_netns(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  if (*(int *)(param_1 + 0x164) << 0x1c < 0) {
    for (piVar2 = *(int **)(param_1 + 0x360); (int *)(param_1 + 0x360) != piVar2;
        piVar2 = (int *)*piVar2) {
      iVar3 = piVar2[2];
      if (iVar3 != 0) {
        *(uint *)(iVar3 + 0x88) = *(uint *)(iVar3 + 0x88) & 0xffffdfff;
        iVar3 = dev_change_net_namespace(piVar2[2],param_2,"wlan%d",iVar3,param_4);
        if (iVar3 != 0) {
          for (iVar1 = piVar2[1]; param_1 + 0x360 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
            iVar4 = *(int *)(iVar1 + 8);
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 0x88) = *(uint *)(iVar4 + 0x88) & 0xffffdfff;
              iVar3 = dev_change_net_namespace(*(undefined4 *)(iVar1 + 8),&init_net,"wlan%d");
              if (iVar3 != 0) {
                warn_slowpath_null("net/wireless/core.c",0xba);
              }
              *(uint *)(*(int *)(iVar1 + 8) + 0x88) = *(uint *)(*(int *)(iVar1 + 8) + 0x88) | 0x2000
              ;
            }
          }
          return iVar3;
        }
        *(uint *)(piVar2[2] + 0x88) = *(uint *)(piVar2[2] + 0x88) | 0x2000;
      }
    }
    iVar3 = *(int *)(param_1 + 0x244);
    if (iVar3 == 0) {
      iVar3 = *(int *)(param_1 + 0x220);
    }
    iVar1 = device_rename(param_1 + 0x218,iVar3);
    iVar3 = 0;
    if (iVar1 != 0) {
      iVar3 = 0;
      warn_slowpath_null("net/wireless/core.c",0xc4);
    }
  }
  else {
    iVar3 = -0x5f;
  }
  return iVar3;
}
