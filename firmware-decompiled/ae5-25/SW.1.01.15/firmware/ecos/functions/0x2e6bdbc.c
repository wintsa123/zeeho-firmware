// 功能：功能未能确认。
// 名称：FUN_ram_02e6bdbc
// 地址：0x2e6bdbc
// 组件：eCos
// 反编译器：Ghidra 12.2

uint FUN_ram_02e6bdbc(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = *param_1 * 0x41c64e6d + 0x3039;
  uVar3 = uVar2 * 0x41c64e6d + 0x3039;
  iVar1 = uVar3 * 0x41c64e6d + 0x3039;
  *param_1 = iVar1;
  return (uVar3 >> 0x12) * 0x80 + (uVar2 & 0xffe00000) + iVar1 * 0x2000000 & 0x7fffffff;
}
