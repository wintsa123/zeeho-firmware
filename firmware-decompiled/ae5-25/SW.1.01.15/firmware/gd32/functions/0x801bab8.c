// 功能：读取 0x200013dc 后清零该字节，返回清零前的值。
// 名称：FUN_0801bab8
// 地址：0x801bab8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bab8(void)

{
  undefined1 uVar1;

  uVar1 = DAT_200013dc;
  DAT_200013dc = 0;
  return uVar1;
}
