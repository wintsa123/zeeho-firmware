// 功能：读取 0x2000133c 后清零该字节，返回清零前的值。
// 名称：FUN_0801ba58
// 地址：0x801ba58
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801ba58(void)

{
  undefined1 uVar1;

  uVar1 = DAT_2000133c;
  DAT_2000133c = 0;
  return uVar1;
}
