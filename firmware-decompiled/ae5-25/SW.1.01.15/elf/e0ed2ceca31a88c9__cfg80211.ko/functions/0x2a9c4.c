// 功能：实现 cfg80211_chandef_compatible：处理相关业务逻辑；调用 FUN_0002a928、warn_slowpath_null，使用字符串 "net/wireless/chan.c"，根据条件分支处理，返回处理结果。
// 名称：cfg80211_chandef_compatible
// 地址：0x2a9c4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int * cfg80211_chandef_compatible(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;

  if (*param_1 != *param_2) {
    return (int *)0x0;
  }
  uVar3 = param_1[1];
  uVar2 = param_2[1];
  if (uVar3 == uVar2) {
    if ((param_1[2] == param_2[2]) && (param_1[3] == param_2[3])) {
      return param_1;
    }
  }
  else {
    uVar1 = uVar3 - 6;
    if (1 < uVar3 - 6) {
      uVar1 = uVar2 - 6;
    }
    if (1 < uVar1) {
      if (uVar3 < 2) {
        return param_2;
      }
      if (1 < uVar2) {
        FUN_0002a928(param_1,&local_20,&local_1c);
        FUN_0002a928(param_2,&local_18,&local_14);
        if (local_20 != local_18) {
          return (int *)0x0;
        }
        if (((local_1c != 0) ||
            ((local_14 == 0 && (warn_slowpath_null("net/wireless/chan.c",0xe6), local_1c != 0)))) &&
           (local_14 != local_1c && local_14 != 0)) {
          return (int *)0x0;
        }
        if ((uint)param_1[1] <= (uint)param_2[1]) {
          return param_2;
        }
      }
      return param_1;
    }
  }
  return (int *)0x0;
}
