// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0001d81c
// 地址：0x1d81c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001d81c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0001cab0(param_1 + 0x10);
  }
  (*DAT_00075874)(param_1);
  return;
}
