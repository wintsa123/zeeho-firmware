// 功能：实现 __sanitizer_set_report_fd：设置、写入或发送数据；调用 FUN_000e3af4，操作全局量 DAT_0012f960、DAT_00131964。
// 名称：__sanitizer_set_report_fd
// 地址：0xe17c0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_set_report_fd(undefined4 param_1)

{
  DAT_0012f960 = param_1;
  DAT_00131964 = FUN_000e3af4();
  return;
}
