// 功能：将调用转交给 FUN_00225d78。
// 名称：SetLogCallback
// 地址：0x16f1f2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::SetLogCallback(void (*)(AlibabaCloud::OSS::LogLevel, std::__cxx11::string
   const&)) */

void AlibabaCloud::OSS::SetLogCallback(_func_void_LogLevel_string_ptr *param_1)

{
  FUN_00225d78(param_1);
  return;
}
