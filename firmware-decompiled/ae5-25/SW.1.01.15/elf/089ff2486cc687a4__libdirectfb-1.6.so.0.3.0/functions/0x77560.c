// 功能：将调用转交给 dfb_gfx_stretch_stereo。
// 名称：dfb_gfx_stretch_to
// 地址：0x77560
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void dfb_gfx_stretch_to(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       undefined1 param_5)

{
  dfb_gfx_stretch_stereo(param_1,1,param_2,1,param_3,param_4,param_5);
  return;
}
