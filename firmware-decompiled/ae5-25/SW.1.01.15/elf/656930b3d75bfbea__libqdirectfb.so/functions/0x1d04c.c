// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFontEngineFT::~QFontEngineFT，操作全局量 PTR_FUN_0001d04c_1_00033c28，返回处理结果。
// 名称：FUN_0001d04c
// 地址：0x1d04c
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

QFontEngineFT * FUN_0001d04c(QFontEngineFT *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_0001d04c_1_00033c28;
  QFontEngineFT::~QFontEngineFT(param_1);
  return param_1;
}
