// 功能：功能未能确认；可见将 param_2 写入 param_1 偏移 0x30 处的操作。
// 名称：FUN_000a78bc
// 地址：0xa78bc
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_000a78bc(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 0x30) = param_2;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  return;
}
