// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFactoryLoader::~QFactoryLoader，操作全局量 DAT_41bfa7e8，根据条件分支处理，返回处理结果。
// 名称：FUN_41adba60
// 地址：0x41adba60
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QFactoryLoader * FUN_41adba60(QFactoryLoader *param_1)

{
  QFactoryLoader::~QFactoryLoader(param_1);
  if (DAT_41bfa7e8 == -1) {
    DAT_41bfa7e8 = -2;
  }
  return param_1;
}
