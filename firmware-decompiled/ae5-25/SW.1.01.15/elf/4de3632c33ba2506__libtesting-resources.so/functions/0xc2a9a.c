// 功能：构造 ThreadLocal 对象。
// 名称：ThreadLocal
// 地址：0xc2a9a
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ThreadLocal(testing::TestPartResultReporterInterface*
   const&) */

ThreadLocal<testing::TestPartResultReporterInterface*> * __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ThreadLocal
          (ThreadLocal<testing::TestPartResultReporterInterface*> *this,
          TestPartResultReporterInterface **param_1)

{
  undefined4 uVar1;
  InstanceValueHolderFactory *this_00;

  uVar1 = CreateKey();
  *(undefined4 *)this = uVar1;
  this_00 = operator_new(8);
  InstanceValueHolderFactory::InstanceValueHolderFactory(this_00,param_1);
  std::
  unique_ptr<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
  ::
  unique_ptr<std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>,void>
            ((unique_ptr<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory,std::default_delete<testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ValueHolderFactory>>
              *)(this + 4),(ValueHolderFactory *)this_00);
  return this;
}
