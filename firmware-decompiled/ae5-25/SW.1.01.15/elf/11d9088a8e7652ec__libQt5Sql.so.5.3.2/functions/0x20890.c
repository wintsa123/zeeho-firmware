// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFactoryLoader::~QFactoryLoader，操作全局量 DAT_0003d714，根据条件分支处理，返回处理结果。
// 名称：FUN_00020890
// 地址：0x20890
// 组件：libQt5Sql.so.5.3.2
// 反编译器：Ghidra 12.2

QFactoryLoader * FUN_00020890(QFactoryLoader *param_1)

{
  QFactoryLoader::~QFactoryLoader(param_1);
  if (DAT_0003d714 == -1) {
    DAT_0003d714 = -2;
  }
  return param_1;
}
