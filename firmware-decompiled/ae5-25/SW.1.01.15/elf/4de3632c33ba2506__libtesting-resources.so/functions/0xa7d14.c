// 功能：功能未能确认；可见对 get 的调用。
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
