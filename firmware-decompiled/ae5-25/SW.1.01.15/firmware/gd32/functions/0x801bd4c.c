// 功能：读取 0x200013d0 后清零该字节，返回清零前的值。
// 名称：FUN_0801bd4c
// 地址：0x801bd4c
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bd4c(void)

{
  undefined1 uVar1;

  uVar1 = DAT_200013d0;
  DAT_200013d0 = 0;
  return uVar1;
}
