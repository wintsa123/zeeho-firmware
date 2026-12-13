// 功能：功能未能确认；检查条件 param_1[1] != 0。
// 名称：FUN_00023bd0
// 地址：0x23bd0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_00023bd0(undefined4 *param_1)

{
  if (param_1[1] != 0) {
    *(undefined1 *)*param_1 = 0;
  }
  param_1[1] = 0;
  return;
}
