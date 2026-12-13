// 功能：功能未能确认；可见调用方 __gnu_usashluda3。
// 名称：FUN_420d3d4c
// 地址：0x420d3d4c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d3d4c(int *param_1,undefined8 *param_2)

{
  if (param_1[1] != 0 || *param_1 != 0) {
    param_1[0] = 0;
    param_1[1] = 0;
    *param_2 = 0xff;
  }
  return;
}
