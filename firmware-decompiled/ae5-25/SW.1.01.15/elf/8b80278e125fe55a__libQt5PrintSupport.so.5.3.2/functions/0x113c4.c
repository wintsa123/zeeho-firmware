// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QFactoryLoader::~QFactoryLoader，操作全局量 DAT_0002a0a0，根据条件分支处理，返回处理结果。
// 名称：FUN_000113c4
// 地址：0x113c4
// 组件：libQt5PrintSupport.so.5.3.2
// 反编译器：Ghidra 12.2

QFactoryLoader * FUN_000113c4(QFactoryLoader *param_1)

{
  QFactoryLoader::~QFactoryLoader(param_1);
  if (DAT_0002a0a0 == -1) {
    DAT_0002a0a0 = -2;
  }
  return param_1;
}
