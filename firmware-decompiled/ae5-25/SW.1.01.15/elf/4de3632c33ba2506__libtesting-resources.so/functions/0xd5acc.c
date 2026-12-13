// 功能：调用 operator_new 分配对象存储空间。
// 名称：MakeNewHolder
// 地址：0xd5acc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::InstanceValueHolderFactory::MakeNewHolder()
   const */

ValueHolder * __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::
InstanceValueHolderFactory::MakeNewHolder(InstanceValueHolderFactory *this)

{
  ValueHolder *this_00;

  this_00 = operator_new(8);
  ValueHolder::ValueHolder(this_00,(TestPartResultReporterInterface **)(this + 4));
  return this_00;
}
