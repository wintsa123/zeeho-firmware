// 功能：功能未能确认；可见对 GetUnitTestImpl、UnitTestImpl::CurrentOsStackTraceExceptTop_abi_cxx11_ 的调用。
// 名称：GetCurrentOsStackTraceExceptTop[abi:cxx11]
// 地址：0xb6216
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::GetCurrentOsStackTraceExceptTop[abi:cxx11](testing::UnitTest*, int) */

UnitTest *
testing::internal::GetCurrentOsStackTraceExceptTop_abi_cxx11_(UnitTest *param_1,int param_2)

{
  GetUnitTestImpl();
  UnitTestImpl::CurrentOsStackTraceExceptTop_abi_cxx11_((int)param_1);
  return param_1;
}
