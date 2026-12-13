// 功能：功能未能确认；可见将 0 写入 param_1 偏移 0x1c 处的操作。
// 名称：FUN_42026000
// 地址：0x42026000
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_42026000(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_42019228(param_2);
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  return;
}
