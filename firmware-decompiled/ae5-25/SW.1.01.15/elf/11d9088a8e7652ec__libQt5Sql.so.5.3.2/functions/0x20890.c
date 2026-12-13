// 功能：功能未能确认；可见对 QFactoryLoader 的调用。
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
