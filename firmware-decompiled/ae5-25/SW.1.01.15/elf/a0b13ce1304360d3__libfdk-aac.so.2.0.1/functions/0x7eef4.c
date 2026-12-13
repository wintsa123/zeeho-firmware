// 功能：功能未能确认；检查条件 *param_1 == 0。
// 名称：FUN_0007eef4
// 地址：0x7eef4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0007eef4(int *param_1)

{
  if (*param_1 == 0) {
    return 0xffffffff;
  }
  FUN_0009b0b4(*param_1 + 0x530);
  FUN_00081b58(param_1);
  return 0;
}
