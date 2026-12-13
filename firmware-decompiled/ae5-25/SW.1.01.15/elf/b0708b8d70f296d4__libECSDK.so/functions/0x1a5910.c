// 功能：功能未能确认。
// 名称：FUN_001a5910
// 地址：0x1a5910
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

bool FUN_001a5910(int param_1,int *param_2)

{
  if ((*param_2 == 10) || (param_1 == 1 && *param_2 < 0xb)) {
    return false;
  }
  return param_1 == 0 || 1 < param_1;
}
