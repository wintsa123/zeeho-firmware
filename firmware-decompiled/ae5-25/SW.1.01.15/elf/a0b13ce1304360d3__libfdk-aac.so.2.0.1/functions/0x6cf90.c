// 功能：功能未能确认；检查条件 *param_1 != 0。
// 名称：FUN_0006cf90
// 地址：0x6cf90
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006cf90(int *param_1)

{
  if (param_1 == (int *)0x0) {
    return 0x80;
  }
  if (*param_1 != 0) {
    FUN_0009d8a4();
    *param_1 = 0;
  }
  return 0;
}
