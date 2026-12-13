// 功能：功能未能确认。
// 名称：__gnu_satfractudaha
// 地址：0x420d6690
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractudaha(uint param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 >> 0x19 | param_2 << 7;
  bVar2 = param_2 >> 0x19 == 0;
  if (param_2 >> 0x19 == 0) {
    bVar2 = uVar1 < 0x8000;
  }
  if (!bVar2) {
    uVar1 = 0x7fff;
  }
  return uVar1;
}
