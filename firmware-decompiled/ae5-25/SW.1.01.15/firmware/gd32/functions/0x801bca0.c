// 功能：读取 0x20001338 后清零该字节，返回清零前的值。
// 名称：FUN_0801bca0
// 地址：0x801bca0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bca0(void)

{
  undefined1 uVar1;

  uVar1 = DAT_20001338;
  DAT_20001338 = 0;
  return uVar1;
}
