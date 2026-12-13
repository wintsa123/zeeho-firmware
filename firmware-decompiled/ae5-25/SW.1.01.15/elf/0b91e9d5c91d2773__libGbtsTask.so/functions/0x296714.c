// 功能：功能未能确认；函数体调用了 FUN_00296708。
// 名称：FUN_00296714
// 地址：0x296714
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00296714(void)

{
  short sVar1;

  sVar1 = FUN_00296708();
  if ((ushort)(sVar1 + 0xbfffU) < 2) {
    return 1;
  }
  return 0;
}
