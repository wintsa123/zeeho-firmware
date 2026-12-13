// 功能：通过过程链接表转发对 testing::internal::ThreadLocal::set 的调用。
// 名称：set
// 地址：0x96fd4
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::set
          (ThreadLocal<testing::TestPartResultReporterInterface*> *this,
          TestPartResultReporterInterface **param_1)

{
  set(this,param_1);
  return;
}
