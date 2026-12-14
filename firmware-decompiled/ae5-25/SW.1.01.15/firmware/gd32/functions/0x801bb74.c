// 功能：读取 0x200013e5 后清零该字节，返回清零前的值。
// 名称：FUN_0801bb74
// 地址：0x801bb74
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bb74(void)

{
  undefined1 uVar1;

  uVar1 = DAT_200013e5;
  DAT_200013e5 = 0;
  return uVar1;
}
