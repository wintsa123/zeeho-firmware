// 功能：功能未能确认；可见调用方 __gnu_ssmulha3。
// 名称：FUN_420d3ba8
// 地址：0x420d3ba8
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d3ba8(int *param_1)

{
  if (0x7fff < *param_1) {
    *param_1 = 0x7fff;
    return;
  }
  if (*param_1 < -0x8000) {
    *param_1 = -0x8000;
  }
  return;
}
