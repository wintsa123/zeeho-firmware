// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_00014704
// 地址：0x14704
// 组件：libspeasyconnect.so.2.3.16
// 反编译器：Ghidra 12.2

int * FUN_00014704(int *param_1)

{
  if (*param_1 != 0) {
    FUN_00013948();
  }
  return param_1;
}
