// 功能：读取 0x200012fe 后清零该字节，返回清零前的值。
// 名称：FUN_0801ba80
// 地址：0x801ba80
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801ba80(void)

{
  undefined1 uVar1;

  uVar1 = DAT_200012fe;
  DAT_200012fe = 0;
  return uVar1;
}
