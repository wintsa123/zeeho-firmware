// 功能：构造 ValueHolder 对象。
// 名称：ValueHolder
// 地址：0xd5d28
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolder::ValueHolder(testing::TestPartResultReporterInterface*
   const&) */

ValueHolder * __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolder::ValueHolder
          (ValueHolder *this,TestPartResultReporterInterface **param_1)

{
  ThreadLocalValueHolderBase::ThreadLocalValueHolderBase((ThreadLocalValueHolderBase *)this);
  *(undefined ***)this = &PTR__ValueHolder_000eb718;
  *(TestPartResultReporterInterface **)(this + 4) = *param_1;
  return this;
}
