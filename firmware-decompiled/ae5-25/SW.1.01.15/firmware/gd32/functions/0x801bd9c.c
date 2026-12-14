// 功能：读取 0x2000131d 后清零该字节，返回清零前的值。
// 名称：FUN_0801bd9c
// 地址：0x801bd9c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bd9c(void)

{
  undefined1 uVar1;

  uVar1 = DAT_2000131d;
  DAT_2000131d = 0;
  return uVar1;
}
