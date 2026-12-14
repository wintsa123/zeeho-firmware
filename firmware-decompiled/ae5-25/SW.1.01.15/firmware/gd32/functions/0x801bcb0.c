// 功能：读取 0x20001339 后清零该字节，返回清零前的值。
// 名称：FUN_0801bcb0
// 地址：0x801bcb0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bcb0(void)

{
  undefined1 uVar1;

  uVar1 = DAT_20001339;
  DAT_20001339 = 0;
  return uVar1;
}
