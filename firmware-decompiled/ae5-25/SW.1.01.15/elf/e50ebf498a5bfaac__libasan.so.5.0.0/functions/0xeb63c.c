// 功能：功能未能确认；可见将 0xffffffff 写入 param_1 偏移 0x14 处的操作。
// 名称：FUN_000eb63c
// 地址：0xeb63c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000eb63c(int param_1)

{
  FUN_000dc5cc(*(undefined4 *)(param_1 + 4),0);
  FUN_000dc5cc(*(undefined4 *)(param_1 + 0x10),0);
  FUN_000dc5cc(*(undefined4 *)(param_1 + 0x18),0);
  FUN_000e2a6c(param_1,0,0x24);
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  return;
}
