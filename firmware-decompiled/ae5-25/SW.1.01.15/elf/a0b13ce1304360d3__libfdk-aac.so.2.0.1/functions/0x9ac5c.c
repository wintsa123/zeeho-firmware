// 功能：功能未能确认。
// 名称：FUN_0009ac5c
// 地址：0x9ac5c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

bool FUN_0009ac5c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  if (0x95b < param_3) {
    *param_1 = 0;
    param_1[1] = param_2;
    param_1[2] = 0;
    param_1[3] = 0;
  }
  return 0x95b >= param_3;
}
