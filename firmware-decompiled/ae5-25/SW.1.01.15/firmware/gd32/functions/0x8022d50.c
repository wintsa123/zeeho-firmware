// 功能：功能未能确认。
// 名称：FUN_08022d50
// 地址：0x8022d50
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08022d50(void)

{
  uint uVar1;

  uVar1 = (DAT_20005584 & 0xf) >> 2;
  if (1 < uVar1) {
    uVar1 = 0;
  }
  return uVar1;
}
