// 功能：构造 ValueIterator 对象。
// 名称：ValueIterator
// 地址：0x73620
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::ValueIterator::ValueIterator() */

ValueIterator * __thiscall Json::ValueIterator::ValueIterator(ValueIterator *this)

{
  ValueIteratorBase::ValueIteratorBase((ValueIteratorBase *)this);
  return this;
}
