// 功能：实现 cfg80211_find_vendor_ie：查询、读取或获取所需数据；调用 warn_slowpath_null、cfg80211_find_ie_match，使用字符串 "net/wireless/scan.c"，根据条件分支处理，返回处理结果。
// 名称：cfg80211_find_vendor_ie
// 地址：0x16124
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int cfg80211_find_vendor_ie(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;

  local_a = (undefined1)param_1;
  local_9 = (undefined1)param_2;
  local_c = (undefined1)((uint)param_1 >> 0x10);
  local_b = (undefined1)((uint)param_1 >> 8);
  if (param_2 < 0) {
    uVar2 = 3;
  }
  else {
    if (0xff < param_2) {
      warn_slowpath_null("net/wireless/scan.c",0x1b4,param_4);
      return 0;
    }
    uVar2 = 4;
  }
  iVar1 = cfg80211_find_ie_match(0xdd,param_3,param_4,&local_c,uVar2,2);
  if ((iVar1 != 0) && (*(byte *)(iVar1 + 1) < 4)) {
    iVar1 = 0;
  }
  return iVar1;
}
