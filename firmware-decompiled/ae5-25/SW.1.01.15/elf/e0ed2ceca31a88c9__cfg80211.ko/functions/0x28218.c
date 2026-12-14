// 功能：实现 cfg80211_mlme_down：处理相关业务逻辑；调用 cfg80211_mlme_deauth，根据条件分支处理，读写参数对象字段。
// 名称：cfg80211_mlme_down
// 地址：0x28218
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

void cfg80211_mlme_down(int *param_1,int param_2)

{
  int iVar1;
  undefined4 local_16;
  undefined2 local_12;

  if ((*(int *)(*param_1 + 0xa0) == 0) ||
     (iVar1 = *(int *)(*(int *)(param_2 + 0x1cc) + 0x8c), iVar1 == 0)) {
    return;
  }
  local_16 = *(undefined4 *)(iVar1 + 0x68);
  local_12 = *(undefined2 *)(iVar1 + 0x6c);
  cfg80211_mlme_deauth(param_1,param_2,&local_16,0,0,3,0);
  return;
}
