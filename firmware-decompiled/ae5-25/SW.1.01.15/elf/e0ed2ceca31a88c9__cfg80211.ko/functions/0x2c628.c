// 功能：实现 cfg80211_wext_giwap：处理相关业务逻辑；调用 cfg80211_mgd_wext_giwap、cfg80211_ibss_wext_giwap，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：cfg80211_wext_giwap
// 地址：0x2c628
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 cfg80211_wext_giwap(int param_1,undefined4 param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x1cc);
  iVar2 = *(int *)(iVar3 + 4);
  if (iVar2 == 2) {
    uVar1 = cfg80211_mgd_wext_giwap();
    return uVar1;
  }
  if (iVar2 == 5) {
    *param_3 = 1;
    *(undefined4 *)(param_3 + 1) = *(undefined4 *)(iVar3 + 0x21c);
    param_3[3] = *(undefined2 *)(iVar3 + 0x220);
    return 0;
  }
  if (iVar2 == 1) {
    uVar1 = cfg80211_ibss_wext_giwap(param_1);
    return uVar1;
  }
  return 0xffffffa1;
}
