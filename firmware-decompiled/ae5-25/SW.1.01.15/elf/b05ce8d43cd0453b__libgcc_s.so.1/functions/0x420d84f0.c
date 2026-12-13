// 功能：功能未能确认。
// 名称：__gnu_satfractunssiuqq
// 地址：0x420d84f0
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractunssiuqq(uint param_1)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 * 0x100;
  bVar2 = uVar1 == 0xff;
  if (uVar1 < 0x100) {
    bVar2 = param_1 >> 0x18 == 0;
  }
  if (!bVar2) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
