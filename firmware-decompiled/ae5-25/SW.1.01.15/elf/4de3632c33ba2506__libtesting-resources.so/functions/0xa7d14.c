// 功能：UnitTestImpl::GetTestPartResultReporterForCurrentThread：返回当前线程绑定的结果报告器。
// 名称：GetTestPartResultReporterForCurrentThread
// 地址：0xa7d14
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::GetTestPartResultReporterForCurrentThread() */

undefined4 __thiscall
testing::internal::UnitTestImpl::GetTestPartResultReporterForCurrentThread(UnitTestImpl *this)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)
           ThreadLocal<testing::TestPartResultReporterInterface*>::get
                     ((ThreadLocal<testing::TestPartResultReporterInterface*> *)(this + 0x54));
  return *puVar1;
}
