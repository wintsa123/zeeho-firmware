// 功能：实现 ieee80211_bss_get_ie：查询、读取或获取所需数据；调用 cfg80211_find_ie_match，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ieee80211_bss_get_ie
// 地址：0x12698
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

undefined4 ieee80211_bss_get_ie(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = cfg80211_find_ie_match(param_2,iVar2 + 0x15,*(undefined4 *)(iVar2 + 0x10),0,0,0);
  return uVar1;
}
