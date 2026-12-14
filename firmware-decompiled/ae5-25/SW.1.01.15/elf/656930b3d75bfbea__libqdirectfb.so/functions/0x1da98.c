// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformFontDatabase::~QPlatformFontDatabase，操作全局量 PTR_FUN_0001da98_1_00033cf4，返回处理结果。
// 名称：FUN_0001da98
// 地址：0x1da98
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QPlatformFontDatabase * FUN_0001da98(QPlatformFontDatabase *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001da98_1_00033cf4;
  QPlatformFontDatabase::~QPlatformFontDatabase(param_1);
  return param_1;
}
