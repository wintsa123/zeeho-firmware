// 功能：功能未能确认。
// 名称：__gnu_satfractsiuda
// 地址：0x420d6f9c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfractsiuda(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (-1 < (int)param_1) {
    uVar1 = param_1;
  }
  return (ulonglong)uVar1 << 0x20;
}
