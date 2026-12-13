// 功能：功能未能确认；可见对 av_mallocz 的调用。
// 名称：FUN_0007d9e4
// 地址：0x7d9e4
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_0007d9e4(void)

{
  int iVar1;

  iVar1 = av_mallocz(0xd0);
  *(undefined4 *)(iVar1 + 0x58) = 0xffffffff;
  return;
}
