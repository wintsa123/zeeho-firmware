// 功能：功能未能确认；读取逻辑输入 0x26，电平为零时返回真。调用方含 0x803faa0。
// 名称：FUN_0803f560
// 地址：0x803f560
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

bool FUN_0803f560(void)

{
  int iVar1;

  iVar1 = FUN_0803c0d8(0x26);
  return iVar1 == 0;
}
