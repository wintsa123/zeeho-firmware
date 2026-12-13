// 功能：ValueConstIterator：执行赋值操作。
// 名称：operator=
// 地址：0x73614
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueConstIterator::TEMPNAMEPLACEHOLDERVALUE(Json::ValueIteratorBase const&) */

ValueConstIterator * __thiscall
Json::ValueConstIterator::operator=(ValueConstIterator *this,ValueIteratorBase *param_1)

{
  ValueIteratorBase::copy((ValueIteratorBase *)this,param_1);
  return this;
}
