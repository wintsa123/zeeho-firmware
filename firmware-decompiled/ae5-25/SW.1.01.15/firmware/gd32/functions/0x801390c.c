// 功能：功能未能确认；引用 0x20000754、0x0804e506；检查 uVar1 < 9。
// 名称：FUN_0801390c
// 地址：0x801390c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0801390c(void)

{
  uint uVar1;
  undefined1 *puVar2;

  uVar1 = FUN_08020640(2,0x200007e4);
  while (uVar1 = uVar1 & 0xff, uVar1 != 0) {
    if (uVar1 < 9) {
      puVar2 = &DAT_20000754 + uVar1 * 0x10;
    }
    else {
      puVar2 = (undefined1 *)0x0;
    }
    FUN_08014216((&DAT_0804e506)[uVar1 * 4],0,0x10,puVar2);
    FUN_08020610(uVar1,0x200007e4);
    uVar1 = FUN_08020640(2,0x200007e4);
  }
  return;
}
