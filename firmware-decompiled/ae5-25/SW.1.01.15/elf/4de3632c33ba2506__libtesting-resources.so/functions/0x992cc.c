// 功能：通过过程链接表转发对 testing::internal::ThreadLocal::ThreadLocal 的调用。
// 名称：ThreadLocal
// 地址：0x992cc
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::ThreadLocal
          (ThreadLocal<testing::TestPartResultReporterInterface*> *this,
          TestPartResultReporterInterface **param_1)

{
  ThreadLocal(this,param_1);
  return;
}
