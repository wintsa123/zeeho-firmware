// 功能：按字节填充内存（memset）。
// 名称：FUN_000315ac
// 地址：0x315ac
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_000315ac(int *param_1)

{
  memset((void *)(*param_1 - ((*(byte *)(param_1 + 3) & 0x3f) >> 3)),0,param_1[2]);
  return;
}
