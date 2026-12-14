// 功能：实现 cfg80211_chandef_create：初始化、分配或创建对象并建立所需关联；调用 warn_slowpath_null，使用字符串 "net/wireless/chan.c"，按多分支选择处理路径，读写参数对象字段。
// 名称：cfg80211_chandef_create
// 地址：0x2a8c4
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_chandef_create(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_2 == 0) {
    warn_slowpath_null("net/wireless/chan.c",0x13,param_3,param_4,param_4);
    return;
  }
  *param_1 = param_2;
  param_1[3] = 0;
  switch(param_3) {
  case 0:
    param_1[1] = 0;
    param_1[2] = (uint)*(ushort *)(param_2 + 4);
    return;
  case 1:
    param_1[1] = 1;
    param_1[2] = (uint)*(ushort *)(param_2 + 4);
    return;
  case 2:
    param_1[1] = 2;
    param_1[2] = *(ushort *)(param_2 + 4) - 10;
    return;
  case 3:
    param_1[1] = 2;
    param_1[2] = *(ushort *)(param_2 + 4) + 10;
    return;
  default:
    warn_slowpath_null("net/wireless/chan.c",0x2b,param_3,0,param_4);
    return;
  }
}
