// 功能：功能未能确认。
// 名称：__gnu_ssnegha2
// 地址：0x420d4078
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

uint __gnu_ssnegha2(ushort param_1)

{
  uint uVar1;

  uVar1 = -(uint)param_1 & 0xffff;
  if (((short)param_1 < 0) && (uVar1 >> 0xf != 0)) {
    uVar1 = 0x7fff;
  }
  return uVar1;
}
