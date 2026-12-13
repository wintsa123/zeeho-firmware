// 功能：功能未能确认；可见对 UnitTestImpl::GetGlobalTestPartResultReporter 的调用。
// 名称：ReportTestPartResult
// 地址：0xa7c84
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DefaultPerThreadTestPartResultReporter::ReportTestPartResult(testing::TestPartResult
   const&) */

void __thiscall
testing::internal::DefaultPerThreadTestPartResultReporter::ReportTestPartResult
          (DefaultPerThreadTestPartResultReporter *this,TestPartResult *param_1)

{
  int *piVar1;

  piVar1 = (int *)UnitTestImpl::GetGlobalTestPartResultReporter(*(UnitTestImpl **)(this + 4));
  (**(code **)(*piVar1 + 8))(piVar1,param_1);
  return;
}
