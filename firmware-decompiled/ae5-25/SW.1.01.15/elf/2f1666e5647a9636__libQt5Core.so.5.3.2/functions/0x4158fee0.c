// 功能：实现 valueAt：处理相关业务逻辑；调用 QJsonObject::valueAt、QJsonValue::QJsonValue、FUN_4158f640，根据条件分支处理，返回处理结果。
// 名称：valueAt
// 地址：0x4158fee0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::valueAt(int) const */

int QJsonObject::valueAt(int param_1)

{
  Value *pVVar1;
  undefined4 *in_r1;
  int in_r2;
  Base *pBVar2;

  pBVar2 = (Base *)in_r1[1];
  if (((pBVar2 == (Base *)0x0) || (in_r2 < 0)) || ((int)(*(uint *)(pBVar2 + 4) >> 1) <= in_r2)) {
    QJsonValue::QJsonValue((QJsonValue *)param_1,0x80);
  }
  else {
    pVVar1 = (Value *)FUN_4158f640(pBVar2);
    QJsonValue::QJsonValue((QJsonValue *)param_1,(Data *)*in_r1,pBVar2,pVVar1);
  }
  return param_1;
}
