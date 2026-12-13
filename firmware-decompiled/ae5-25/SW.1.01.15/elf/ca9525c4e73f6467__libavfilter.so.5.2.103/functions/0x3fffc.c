// 功能：功能未能确认；可见对 av_mallocz 的调用。
// 名称：FUN_0003fffc
// 地址：0x3fffc
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003fffc(void)

{
  int iVar1;

  iVar1 = av_mallocz(0x14);
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 8) = 1;
  }
  return;
}
