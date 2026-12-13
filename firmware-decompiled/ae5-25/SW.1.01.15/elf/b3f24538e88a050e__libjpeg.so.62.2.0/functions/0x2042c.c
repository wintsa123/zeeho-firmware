// 功能：功能未能确认；检查条件 param_1 < 1。
// 名称：jpeg_quality_scaling
// 地址：0x2042c
// 组件：libjpeg.so.62.2.0
// 反编译器：Ghidra 12.2

int jpeg_quality_scaling(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_1 < 1) {
    return 5000;
  }
  if (100 < param_1) {
    return 0;
  }
  if (param_1 < 0x32) {
    iVar1 = FUN_00044690(5000,param_1,param_3,param_4,param_4);
    return iVar1;
  }
  return (100 - param_1) * 2;
}
