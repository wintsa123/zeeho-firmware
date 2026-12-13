// 功能：将 0 写入 param_1 偏移 0x1d0 处的字段。
// 名称：FUN_00055118
// 地址：0x55118
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_00055118(int param_1)

{
  *(undefined1 *)(param_1 + 0x1d0) = 0;
  return;
}
