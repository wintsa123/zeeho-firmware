// 功能：功能未能确认。
// 名称：__gnu_satfractunssiuha
// 地址：0x420d8538
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractunssiuha(uint param_1)

{
  uint uVar1;
  bool bVar2;

  uVar1 = param_1 * 0x100;
  bVar2 = uVar1 == 0xffff;
  if (uVar1 < 0x10000) {
    bVar2 = param_1 >> 0x18 == 0;
  }
  if (!bVar2) {
    uVar1 = 0xffff;
  }
  return uVar1;
}
