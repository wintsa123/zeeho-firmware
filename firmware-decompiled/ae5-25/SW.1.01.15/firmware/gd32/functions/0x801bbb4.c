// 功能：读取 0x20001359 后清零该字节，返回清零前的值。
// 名称：FUN_0801bbb4
// 地址：0x801bbb4
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined1 FUN_0801bbb4(void)

{
  undefined1 uVar1;

  uVar1 = DAT_20001359;
  DAT_20001359 = 0;
  return uVar1;
}
