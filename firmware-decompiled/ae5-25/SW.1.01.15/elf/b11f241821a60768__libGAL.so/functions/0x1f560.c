// 功能：功能未能确认；可见对 gcoOS_QueryVideoMemory 的调用。
// 名称：gcoHAL_QueryVideoMemory
// 地址：0x1f560
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void gcoHAL_QueryVideoMemory(void)

{
  DAT_00055528 = DAT_00055528 + 1;
  gcoOS_QueryVideoMemory(0);
  DAT_00055528 = DAT_00055528 + 1;
  return;
}
