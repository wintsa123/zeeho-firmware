// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFactoryLoader::~QFactoryLoader，操作全局量 DAT_41bfaad4，根据条件分支处理，返回处理结果。
// 名称：FUN_41afa4d0
// 地址：0x41afa4d0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

QFactoryLoader * FUN_41afa4d0(QFactoryLoader *param_1)

{
  QFactoryLoader::~QFactoryLoader(param_1);
  if (DAT_41bfaad4 == -1) {
    DAT_41bfaad4 = -2;
  }
  return param_1;
}
