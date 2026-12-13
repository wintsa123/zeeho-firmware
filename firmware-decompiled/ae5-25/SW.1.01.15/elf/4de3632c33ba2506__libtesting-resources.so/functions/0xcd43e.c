// 功能：构造 SharedPayloadBase 对象。
// 名称：SharedPayloadBase
// 地址：0xcd43e
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::SharedPayloadBase::SharedPayloadBase() */

SharedPayloadBase * __thiscall
testing::internal::SharedPayloadBase::SharedPayloadBase(SharedPayloadBase *this)

{
  std::atomic<int>::atomic((atomic<int> *)this,1);
  return this;
}
