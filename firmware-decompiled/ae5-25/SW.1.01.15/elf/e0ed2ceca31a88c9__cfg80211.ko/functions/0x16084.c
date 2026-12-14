// 功能：实现 cfg80211_find_ie_match：检查条件或比较数据并返回判断结果；调用 memcmp、warn_slowpath_null，使用字符串 "net/wireless/scan.c"，根据条件分支处理，包含循环遍历。
// 名称：cfg80211_find_ie_match
// 地址：0x16084
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

byte * cfg80211_find_ie_match
                 (uint param_1,byte *param_2,byte *param_3,void *param_4,size_t param_5,int param_6)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  uint uVar4;

  if ((param_5 == 0 || 1 < param_6) && (param_5 != 0 || param_6 == 0)) {
    if (1 < (int)param_3) {
      pbVar2 = param_3;
      pbVar3 = param_2;
      while( true ) {
        uVar4 = (uint)pbVar3[1];
        if ((int)pbVar2 < (int)(uVar4 + 2)) {
          return (byte *)0x0;
        }
        if (((*pbVar3 == param_1) && ((int)(param_6 + -2 + param_5) <= (int)uVar4)) &&
           (iVar1 = memcmp(pbVar3 + param_6,param_4,param_5), iVar1 == 0)) break;
        pbVar3 = pbVar3 + uVar4 + 2;
        pbVar2 = param_2 + ((int)param_3 - (int)pbVar3);
        if ((int)pbVar2 < 2) {
          return (byte *)0x0;
        }
      }
      return pbVar3;
    }
  }
  else {
    warn_slowpath_null("net/wireless/scan.c",0x19f);
  }
  return (byte *)0x0;
}
