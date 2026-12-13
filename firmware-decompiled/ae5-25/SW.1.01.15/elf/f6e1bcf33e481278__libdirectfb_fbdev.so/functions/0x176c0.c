// 功能：功能未能确认；可见对 dfb_vt_detach 的调用。
// 名称：dfb_vt_join
// 地址：0x176c0
// 组件：libdirectfb_fbdev.so
// 反编译器：Ghidra 12.2

undefined4 dfb_vt_join(void)

{
  dfb_vt_detach(1);
  return 0;
}
