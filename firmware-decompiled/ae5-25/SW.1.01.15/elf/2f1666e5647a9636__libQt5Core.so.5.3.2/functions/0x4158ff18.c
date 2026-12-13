// 功能：构造 QJsonObject 对象。
// 名称：QJsonObject
// 地址：0x4158ff18
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonObject::QJsonObject(QJsonPrivate::Data*, QJsonPrivate::Object*) */

QJsonObject * __thiscall QJsonObject::QJsonObject(QJsonObject *this,Data *param_1,Object *param_2)

{
  *(Data **)this = param_1;
  *(Object **)(this + 4) = param_2;
  FUN_414f55b6(param_1);
  return this;
}
