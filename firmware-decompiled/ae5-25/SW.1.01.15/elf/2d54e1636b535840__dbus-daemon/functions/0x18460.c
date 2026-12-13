// 功能：复制指定字节数的内存（memcpy）。
// 名称：FUN_00018460
// 地址：0x18460
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00018460(int param_1,void *param_2)

{
  memcpy(param_2,(void *)(param_1 + 0x38),0x44);
  return;
}
