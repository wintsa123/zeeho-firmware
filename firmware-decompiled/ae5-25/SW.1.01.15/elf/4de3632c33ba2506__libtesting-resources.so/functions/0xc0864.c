// 功能：ThreadLocal<TestPartResultReporterInterface*>::set：取得线程局部存储指针并写入新的报告器指针。
// 名称：set
// 地址：0xc0864
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::set(testing::TestPartResultReporterInterface*
   const&) */

void __thiscall
testing::internal::ThreadLocal<testing::TestPartResultReporterInterface*>::set
          (ThreadLocal<testing::TestPartResultReporterInterface*> *this,
          TestPartResultReporterInterface **param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)pointer(this);
  *puVar1 = *param_1;
  return;
}
