// 功能：ValueIteratorBase：判断是否为 Equal。
// 名称：isEqual
// 地址：0x735bc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIteratorBase::isEqual(Json::ValueIteratorBase const&) const */

ValueIteratorBase __thiscall
Json::ValueIteratorBase::isEqual(ValueIteratorBase *this,ValueIteratorBase *param_1)

{
  if (this[4] == (ValueIteratorBase)0x0) {
    return (ValueIteratorBase)(*(int *)this == *(int *)param_1);
  }
  return param_1[4];
}
