// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 8 处的操作。
// 名称：FUN_000493b0
// 地址：0x493b0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_000493b0(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  return 0;
}
