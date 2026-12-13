// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_00018a26
// 地址：0x18a26
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

int * FUN_00018a26(int *param_1)

{
  if (*param_1 != 0) {
    FUN_000189ec();
  }
  return param_1;
}
