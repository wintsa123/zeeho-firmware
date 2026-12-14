// 功能：返回死亡测试捕获的 stderr 文本。
// 名称：GetErrorLogs[abi:cxx11]
// 地址：0xa0f90
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::DeathTestImpl::GetErrorLogs[abi:cxx11]() */

DeathTestImpl * __thiscall
testing::internal::DeathTestImpl::GetErrorLogs_abi_cxx11_(DeathTestImpl *this)

{
  GetCapturedStderr_abi_cxx11_((internal *)this);
  return this;
}
