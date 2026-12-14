// 功能：实现 __asan_set_error_report_callback：输出日志或调试信息；调用 FUN_000e39e4、FUN_000e3a54，操作全局量 DAT_0015dd90、DAT_0015e324。
// 名称：__asan_set_error_report_callback
// 地址：0xd7d50
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __asan_set_error_report_callback
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  FUN_000e39e4(&DAT_0015dd90);
  DAT_0015e324 = param_1;
  FUN_000e3a54(&DAT_0015dd90,extraout_r1,extraout_r2,param_4);
  return;
}
