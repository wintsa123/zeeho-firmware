// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QJsonDocument::~QJsonDocument、operator_delete，根据条件分支处理。
// 名称：FUN_415a42c4
// 地址：0x415a42c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_415a42c4(QJsonDocument *param_1)

{
  if (param_1 == (QJsonDocument *)0x0) {
    return;
  }
  QJsonDocument::~QJsonDocument(param_1);
  operator_delete(param_1);
  return;
}
