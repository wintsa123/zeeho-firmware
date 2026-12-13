// 功能：功能未能确认。
// 名称：__gnu_satfractunssiqq
// 地址：0x420d8450
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractunssiqq(uint param_1)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 * 0x80;
  bVar2 = uVar1 == 0x7f;
  if (uVar1 < 0x80) {
    bVar2 = param_1 >> 0x19 == 0;
  }
  if (!bVar2) {
    uVar1 = 0x7f;
  }
  return uVar1;
}
