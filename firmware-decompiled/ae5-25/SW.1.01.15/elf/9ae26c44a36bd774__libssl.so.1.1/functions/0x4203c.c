// 功能：功能未能确认；可见将 0x13 写入 param_1 偏移 0x44 处的操作。
// 名称：FUN_0004203c
// 地址：0x4203c
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

void FUN_0004203c(int param_1)

{
  *(undefined4 *)(param_1 + 0x44) = 0x13;
  *(undefined4 *)(param_1 + 0x48) = 1;
  return;
}
