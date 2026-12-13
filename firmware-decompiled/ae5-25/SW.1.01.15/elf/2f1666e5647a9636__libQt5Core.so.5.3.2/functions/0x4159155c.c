// 功能：QJsonValue：比较两个值是否不同。
// 名称：operator!=
// 地址：0x4159155c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonValue::TEMPNAMEPLACEHOLDERVALUE(QJsonValue const&) const */

byte __thiscall QJsonValue::operator!=(QJsonValue *this,QJsonValue *param_1)

{
  byte bVar1;

  bVar1 = operator==(this,param_1);
  return bVar1 ^ 1;
}
