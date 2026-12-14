// 功能：实现 __cfg80211_leave_ibss：处理相关业务逻辑；调用 FUN_000288b4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：__cfg80211_leave_ibss
// 地址：0x28af8
// 组件：cfg80211.ko
// 反编译器：Ghidra 12.2

int __cfg80211_leave_ibss(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if (*(char *)(*(int *)(param_2 + 0x1cc) + 0x56) == '\0') {
    iVar1 = -0x43;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xb8))(param_1 + 0x50);
    if (iVar1 == 0) {
      FUN_000288b4(param_2,param_3);
    }
  }
  return iVar1;
}
