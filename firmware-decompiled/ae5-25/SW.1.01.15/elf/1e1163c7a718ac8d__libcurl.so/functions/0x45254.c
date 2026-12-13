// 功能：功能未能确认；可见将 0 写入 param_1 偏移 8 处的操作。
// 名称：FUN_00045254
// 地址：0x45254
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00045254(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    (*DAT_00075874)();
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}
