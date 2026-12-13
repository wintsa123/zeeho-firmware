// 功能：取出并清除状态字节 0x2000136a，返回清除前的值。
// 名称：FUN_0801b9c0
// 地址：0x801b9c0
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801b9c0(void)

{
  undefined1 uVar1;

  uVar1 = DAT_2000136a;
  DAT_2000136a = 0;
  return uVar1;
}
