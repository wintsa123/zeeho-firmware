// 功能：功能未能确认；可见调用方 __gnu_ssmulqq3。
// 名称：FUN_420d3b30
// 地址：0x420d3b30
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d3b30(short *param_1)

{
  if (0x7f < *param_1) {
    *param_1 = 0x7f;
    return;
  }
  if (*param_1 < -0x80) {
    *param_1 = -0x80;
  }
  return;
}
