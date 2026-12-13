// 功能：功能未能确认；可见对 GTestMutexLock::GTestMutexLock、GTestMutexLock 的调用。
// 名称：SetGlobalTestPartResultReporter
// 地址：0xa7ce0
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::UnitTestImpl::SetGlobalTestPartResultReporter(testing::TestPartResultReporterInterface*)
    */

void __thiscall
testing::internal::UnitTestImpl::SetGlobalTestPartResultReporter
          (UnitTestImpl *this,TestPartResultReporterInterface *param_1)

{
  GTestMutexLock aGStack_c [4];

  GTestMutexLock::GTestMutexLock(aGStack_c,(MutexBase *)(this + 0x34));
  *(TestPartResultReporterInterface **)(this + 0x30) = param_1;
  GTestMutexLock::~GTestMutexLock(aGStack_c);
  return;
}
