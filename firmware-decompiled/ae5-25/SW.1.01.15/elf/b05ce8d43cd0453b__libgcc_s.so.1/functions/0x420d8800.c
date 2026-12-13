// 功能：功能未能确认；可见调用方 __aeabi_unwind_cpp_pr0。
// 名称：FUN_420d8800
// 地址：0x420d8800
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

int FUN_420d8800(uint *param_1)

{
  uint uVar1;

  uVar1 = *param_1;
  if ((int)(uVar1 << 1) < 0) {
    uVar1 = uVar1 | 0x80000000;
  }
  else {
    uVar1 = uVar1 & 0x7fffffff;
  }
  return (int)param_1 + uVar1;
}
