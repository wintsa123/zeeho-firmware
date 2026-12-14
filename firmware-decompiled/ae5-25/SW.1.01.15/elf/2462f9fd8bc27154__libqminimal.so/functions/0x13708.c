// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QPlatformFontDatabase::~QPlatformFontDatabase，操作全局量 PTR_FUN_00013708_1_00024d50，返回处理结果。
// 名称：FUN_00013708
// 地址：0x13708
// 组件：libqminimal.so
// 反编译器：Ghidra 12.2

QPlatformFontDatabase * FUN_00013708(QPlatformFontDatabase *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_00013708_1_00024d50;
  QPlatformFontDatabase::~QPlatformFontDatabase(param_1);
  return param_1;
}
