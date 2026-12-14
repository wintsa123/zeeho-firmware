// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4186e0ca、QUrl::~QUrl，读写参数对象字段，返回处理结果。
// 名称：FUN_418ffdfa
// 地址：0x418ffdfa
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QUrl * FUN_418ffdfa(QUrl *param_1)

{
  FUN_4186e0ca(param_1 + 4);
  QUrl::~QUrl(param_1);
  return param_1;
}
