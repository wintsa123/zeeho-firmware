// 功能：实现 cfg80211_wext_freq：处理相关业务逻辑；调用 ieee80211_channel_to_frequency、__aeabi_idiv，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：cfg80211_wext_freq
// 地址：0x2c814
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_freq(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar4 = (int)(short)param_1[1];
  if (iVar4 == 0) {
    iVar4 = *param_1;
    if (-1 < iVar4) {
      uVar2 = ieee80211_channel_to_frequency(iVar4,0xe < iVar4,0,param_4,param_4);
      return uVar2;
    }
    uVar2 = 0;
  }
  else {
    if (0 < iVar4) {
      iVar5 = 0;
      iVar1 = 1000000;
      do {
        iVar3 = iVar1;
        iVar5 = iVar5 + 1;
        iVar1 = iVar3 / 10;
      } while (iVar4 != iVar5);
      if (iVar3 < 10) {
        return 0xffffffea;
      }
    }
    uVar2 = __aeabi_idiv(*param_1);
  }
  return uVar2;
}
