// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_00021868
// 地址：0x21868
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00021868(int param_1)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_0002181c();
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}
