// 功能：将 0 写入 param_1 偏移 8 处的字段。
// 名称：FUN_0009f3e2
// 地址：0x9f3e2
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0009f3e2(int param_1)

{
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}
