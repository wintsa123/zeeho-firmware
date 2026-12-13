// 功能：调用 strlen 计算字符串长度。
// 名称：FUN_00030994
// 地址：0x30994
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00030994(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  size_t sVar1;

  sVar1 = strlen(param_2);
  FUN_00030974(param_1,param_2,sVar1,param_4);
  return;
}
