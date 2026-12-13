// 功能：将调用转交给 fusion_reactor_detach。
// 名称：dfb_wm_detach
// 地址：0x5fa80
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_wm_detach(void)

{
  fusion_reactor_detach(*(undefined4 *)(DAT_000c0f24 + 0x160));
  return;
}
