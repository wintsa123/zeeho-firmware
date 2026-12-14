// 功能：读取 0x200013be 后清零该字节，返回清零前的值。
// 名称：FUN_0801bb94
// 地址：0x801bb94
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bb94(void)

{
  undefined1 uVar1;

  uVar1 = DAT_200013be;
  DAT_200013be = 0;
  return uVar1;
}
