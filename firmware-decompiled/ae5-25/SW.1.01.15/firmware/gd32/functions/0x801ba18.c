// 功能：读取 0x2000139a 后清零该字节，返回清零前的值。
// 名称：FUN_0801ba18
// 地址：0x801ba18
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801ba18(void)

{
  undefined1 uVar1;

  uVar1 = DAT_2000139a;
  DAT_2000139a = 0;
  return uVar1;
}
