// 功能：构造 InstanceValueHolderFactory 对象。
// 名称：InstanceValueHolderFactory
// 地址：0xc7d44
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::InstanceValueHolderFactory::InstanceValueHolderFactory(testing::TestPartResultReporterInterface*
   const&) */

InstanceValueHolderFactory * __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::
InstanceValueHolderFactory::InstanceValueHolderFactory
          (InstanceValueHolderFactory *this,TestPartResultReporterInterface **param_1)

{
  ValueHolderFactory::ValueHolderFactory((ValueHolderFactory *)this);
  *(undefined ***)this = &PTR__InstanceValueHolderFactory_000eb760;
  *(TestPartResultReporterInterface **)(this + 4) = *param_1;
  return this;
}
