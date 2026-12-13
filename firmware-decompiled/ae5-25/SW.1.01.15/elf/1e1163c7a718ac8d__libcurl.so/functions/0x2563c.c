// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_0002563c
// 地址：0x2563c
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0002563c(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  FUN_00023bac(param_1 + 0x54);
  (*DAT_00075874)(param_1);
  return;
}
