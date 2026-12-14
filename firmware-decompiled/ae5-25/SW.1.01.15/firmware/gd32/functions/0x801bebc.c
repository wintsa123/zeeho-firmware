// 功能：读取 0x2000140c 后清零该字节，返回清零前的值。
// 名称：FUN_0801bebc
// 地址：0x801bebc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bebc(void)

{
  undefined1 uVar1;

  uVar1 = DAT_2000140c;
  DAT_2000140c = 0;
  return uVar1;
}
