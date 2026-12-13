// 功能：功能未能确认；函数体调用了 FUN_000e489c、FUN_000e46ec。
// 名称：FUN_000e4afc
// 地址：0xe4afc
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000e4afc(int param_1)

{
  FUN_000e489c();
  FUN_000e46ec(param_1 + 0x4000);
  FUN_000e46ec(param_1 + 0x6000);
  FUN_000e39c0(param_1,&DAT_00a6c440,0x400);
  FUN_000e489c(param_1 + 0x8000);
  FUN_000e489c(param_1 + 0xc000);
  FUN_000e39c0(param_1,&DAT_00a66640,0x800);
  FUN_000e489c(param_1 + 0x10000);
  FUN_000e46ec("av_get_pix_fmt_name" + param_1 + 3);
  FUN_000e46ec(param_1 + 0x16000);
  FUN_000e39c0(param_1 + 0x10000,&DAT_00a6c440,0x400);
  FUN_000e489c(param_1 + 0x18000);
  FUN_000e46ec(param_1 + 0x1c000);
  FUN_000e46ec(param_1 + 0x1e000);
  FUN_000e39c0(param_1 + 0x18000,&DAT_00a6c440,0x400);
  FUN_000e39c0(param_1,&DAT_00a5e640,0x1000);
  return;
}
