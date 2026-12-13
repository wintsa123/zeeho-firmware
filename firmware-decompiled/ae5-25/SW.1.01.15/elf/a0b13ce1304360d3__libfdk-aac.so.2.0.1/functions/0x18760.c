// 功能：功能未能确认；检查条件 param_3 < 0。
// 名称：FUN_00018760
// 地址：0x18760
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00018760(undefined4 *param_1,undefined4 param_2,int param_3)

{
  if (param_3 < 0) {
    return 0x8001;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  return 0;
}
