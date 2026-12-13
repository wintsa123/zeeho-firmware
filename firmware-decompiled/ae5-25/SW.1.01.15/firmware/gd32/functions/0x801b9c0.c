// 功能：功能未能确认；可见将 0 写入 DAT_2000136a 的操作。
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
