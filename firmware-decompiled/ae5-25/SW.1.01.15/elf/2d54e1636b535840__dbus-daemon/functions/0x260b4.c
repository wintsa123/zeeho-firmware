// 功能：功能未能确认；可见返回表达式 iVar1 == 0。
// 名称：FUN_000260b4
// 地址：0x260b4
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

bool FUN_000260b4(int param_1,int param_2,int param_3)

{
  int iVar1;

  if (*(int *)(param_1 + 4) - param_2 < param_3) {
    return false;
  }
  iVar1 = FUN_000255fc(param_1);
  return iVar1 == 0;
}
