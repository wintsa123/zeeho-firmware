// 功能：功能未能确认。
// 名称：FUN_ram_02d3e2c4
// 地址：0x2d3e2c4
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02d3e2c4(int param_1)

{
  short sVar1;
  int iVar2;

  sVar1 = (short)(param_1 * param_1 + 0x1000 >> 0xd);
  iVar2 = (int)sVar1;
  return (int)(short)((-0x8000 - sVar1) +
                     (short)(iVar2 * (short)((short)((int)(iVar2 * ((iVar2 * -0x272 + 0x4000 >> 0xf)
                                                                    + 0x2055U & 0xffff) + 0x4000) >>
                                                    0xf) + -0x1de3) + 0x4000 >> 0xf));
}
