// 功能：功能未能确认。
// 名称：FUN_0002d578
// 地址：0x2d578
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_0002d578(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = 0;
  for (iVar2 = 0; iVar2 < param_2; iVar2 = iVar2 + 1) {
    uVar3 = (uint)*(byte *)(param_1 + iVar2);
    if (0x40 < uVar3) {
      uVar3 = uVar3 + 9;
    }
    uVar1 = uVar3 & 0xf | uVar1 << 4;
  }
  return uVar1;
}
