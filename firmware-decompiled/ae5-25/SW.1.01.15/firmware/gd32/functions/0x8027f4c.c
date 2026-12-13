// 功能：功能未能确认；引用 0x08053a3c、0x080534ec；检查 uVar1 != 0。
// 名称：FUN_08027f4c
// 地址：0x8027f4c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_08027f4c(void)

{
  undefined4 in_r3;
  uint uVar1;

  uVar1 = 0;
  do {
    uVar1 = uVar1 + 1 & 0xff;
  } while ((&DAT_08053a3c)[uVar1 * 2] != -1);
  if (uVar1 != 0) {
    FUN_08027e98(&DAT_080534ec,&DAT_08053a3c,uVar1 << 3,uVar1,in_r3);
  }
  return;
}
