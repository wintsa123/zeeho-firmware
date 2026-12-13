// 功能：功能未能确认。
// 名称：__gnu_satfractqqsq2
// 地址：0x420d55bc
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_satfractqqsq2(byte param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  iVar3 = (uint)param_1 << 0x18;
  if (-1 < iVar3 || iVar3 >> 0x1f < 0) {
    uVar2 = (uint)(int)(char)param_1 >> 0x1f;
    if (-1 >= iVar3) {
      uVar2 = 0;
    }
    uVar1 = (int)(char)param_1 << 0x18;
    if (uVar2 == 0) {
      if (iVar3 >> 0x1f < -1) {
        return 0x80000000;
      }
      uVar2 = ~uVar1 >> 0x1f;
      if (-1 < iVar3) {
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
