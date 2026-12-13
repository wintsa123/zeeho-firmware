// 功能：功能未能确认。
// 名称：FUN_08021a5c
// 地址：0x8021a5c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08021a5c(void)

{
  uint uVar1;

  uVar1 = (DAT_20007a9e & 7) >> 1;
  if (uVar1 == 3) {
    uVar1 = 0;
  }
  return uVar1;
}
