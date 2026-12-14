// 功能：读取 0x200013bd 后清零该字节，返回清零前的值。
// 名称：FUN_0801be2c
// 地址：0x801be2c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801be2c(void)

{
  undefined1 uVar1;

  uVar1 = DAT_200013bd;
  DAT_200013bd = 0;
  return uVar1;
}
