// 功能：功能未能确认。
// 名称：__gnu_satfracthasq
// 地址：0x420d5b98
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfracthasq(short param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar1 = (uint)param_1;
  uVar3 = uVar1 >> 8 | ((int)uVar1 >> 0x1f) << 0x18;
  if ((int)uVar3 < 1) {
    uVar2 = (uVar1 & 0xff) >> 7;
    if (uVar3 != 0) {
      uVar2 = 0;
    }
    uVar1 = uVar1 << 0x18;
    if (uVar2 == 0) {
      if ((int)uVar3 < -1) {
        return 0x80000000;
      }
      uVar2 = ~uVar1 >> 0x1f;
      if (uVar3 != 0xffffffff) {
        uVar2 = 0;
      }
      if (uVar2 != 0) {
        uVar1 = 0x80000000;
      }
      return uVar1;
    }
  }
  return 0x7fffffff;
}
