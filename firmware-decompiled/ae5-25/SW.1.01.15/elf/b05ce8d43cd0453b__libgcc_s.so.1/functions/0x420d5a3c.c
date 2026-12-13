// 功能：功能未能确认。
// 名称：__gnu_satfractsqudq
// 地址：0x420d5a3c
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfractsqudq(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (-1 < param_1) {
    uVar1 = param_1 << 1;
  }
  return (ulonglong)uVar1 << 0x20;
}
