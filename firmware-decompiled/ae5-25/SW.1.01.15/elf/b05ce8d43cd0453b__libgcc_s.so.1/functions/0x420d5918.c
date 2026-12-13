// 功能：功能未能确认。
// 名称：__gnu_satfracthqudq
// 地址：0x420d5918
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

longlong __gnu_satfracthqudq(short param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (-1 < param_1) {
    uVar1 = (int)param_1 << 0x11;
  }
  return (ulonglong)uVar1 << 0x20;
}
