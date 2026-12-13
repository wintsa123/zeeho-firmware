// 功能：功能未能确认。
// 名称：__gnu_ssnegqq2
// 地址：0x420d4028
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_ssnegqq2(byte param_1)

{
  uint uVar1;

  uVar1 = -(uint)param_1 & 0xff;
  if (((char)param_1 < '\0') && (uVar1 >> 7 != 0)) {
    uVar1 = 0x7f;
  }
  return uVar1;
}
