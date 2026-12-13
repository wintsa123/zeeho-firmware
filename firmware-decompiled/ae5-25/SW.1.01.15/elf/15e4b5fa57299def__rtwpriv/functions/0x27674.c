// 功能：功能未能确认；可见将 0 写入 DAT_0003e4ec 的操作。
// 名称：FUN_00027674
// 地址：0x27674
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

void FUN_00027674(void)

{
  DAT_0003e4ec = 0;
  FUN_00017e4c(&DAT_0003e4f8);
  return;
}
