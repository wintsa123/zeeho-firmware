// 功能：读取 0x20001312 后清零该字节，返回清零前的值。
// 名称：FUN_0801be9c
// 地址：0x801be9c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801be9c(void)

{
  undefined1 uVar1;

  uVar1 = DAT_20001312;
  DAT_20001312 = 0;
  return uVar1;
}
