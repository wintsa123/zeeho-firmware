// 功能：实现 takeAt：处理相关业务逻辑；调用 QJsonArray::takeAt、QJsonValue::QJsonValue、FUN_4159117c、removeAt、QJsonValue::~QJsonValue，根据条件分支处理，返回处理结果。
// 名称：takeAt
// 地址：0x41590f86
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonArray::takeAt(int) */

int QJsonArray::takeAt(int param_1)

{
  QJsonArray *in_r1;
  int in_r2;
  Base *pBVar1;
  Data *pDVar2;
  undefined4 local_34;
  QJsonValue aQStack_30 [20];

  pBVar1 = *(Base **)(in_r1 + 4);
  if (((pBVar1 == (Base *)0x0) || (in_r2 < 0)) || ((int)(*(uint *)(pBVar1 + 4) >> 1) <= in_r2)) {
    QJsonValue::QJsonValue((QJsonValue *)param_1,0x80);
  }
  else {
    pDVar2 = *(Data **)in_r1;
    local_34 = FUN_4159117c(pBVar1);
    QJsonValue::QJsonValue(aQStack_30,pDVar2,pBVar1,(Value *)&local_34);
    removeAt(in_r1,in_r2);
    QJsonValue::QJsonValue((QJsonValue *)param_1,aQStack_30);
    QJsonValue::~QJsonValue(aQStack_30);
  }
  return param_1;
}
