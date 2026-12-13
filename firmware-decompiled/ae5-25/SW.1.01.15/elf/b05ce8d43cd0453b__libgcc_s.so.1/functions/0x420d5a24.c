// 功能：功能未能确认。
// 名称：__gnu_satfractsquhq
// 地址：0x420d5a24
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractsquhq(uint param_1)

{
  uint uVar1;

  if ((int)param_1 < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (param_1 & 0x7fffffff) >> 0xf;
  }
  return uVar1;
}
