// 功能：实现 contains：处理相关业务逻辑；调用 QJsonArray::contains、size、at、QJsonValue::~QJsonValue，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：contains
// 地址：0x41590a1c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::contains(QJsonValue const&) const */

int QJsonArray::contains(QJsonValue *param_1)

{
  int iVar1;
  QJsonValue *in_r1;
  int iVar2;
  QJsonValue *apQStack_28 [4];

  iVar2 = 0;
  apQStack_28[0] = param_1;
  while( true ) {
    iVar1 = size((QJsonArray *)param_1);
    if (iVar1 <= iVar2) {
      return 0;
    }
    at((int)apQStack_28);
    iVar1 = QJsonValue::operator==((QJsonValue *)apQStack_28,in_r1);
    QJsonValue::~QJsonValue((QJsonValue *)apQStack_28);
    if (iVar1 != 0) break;
    iVar2 = iVar2 + 1;
  }
  return iVar1;
}
