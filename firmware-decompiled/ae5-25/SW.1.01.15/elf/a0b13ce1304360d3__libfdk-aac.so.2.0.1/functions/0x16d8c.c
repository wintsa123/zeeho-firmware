// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x8c 处的操作。
// 名称：FUN_00016d8c
// 地址：0x16d8c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00016d8c(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x8c) = param_2;
  *(undefined4 *)(param_1 + 0x90) = param_3;
  return;
}
