// 功能：功能未能确认；函数体调用了 FUN_000c9318。
// 名称：avpriv_dnxhd_get_frame_size
// 地址：0xc93a0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int avpriv_dnxhd_get_frame_size(void)

{
  int iVar1;

  iVar1 = FUN_000c9318();
  if (-1 < iVar1) {
    iVar1 = *(int *)(&DAT_005b1548 + iVar1 * 0x8c);
  }
  return iVar1;
}
