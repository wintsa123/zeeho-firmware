// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QTextCodec::~QTextCodec，操作全局量 PTR_FUN_415bb0f6_1_41787ccc，返回处理结果。
// 名称：FUN_415bb0ca
// 地址：0x415bb0ca
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QTextCodec * FUN_415bb0ca(QTextCodec *param_1)

{
  *(undefined ***)param_1 = &PTR_FUN_415bb0f6_1_41787ccc;
  QTextCodec::~QTextCodec(param_1);
  return param_1;
}
