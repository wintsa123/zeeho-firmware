// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：FUN_0009cf68
// 地址：0x9cf68
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

void FUN_0009cf68(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_000ef5d4);
    __aeabi_atexit(&DAT_000ef5d4,std::ios_base::Init::~Init,&DAT_000ef4a4);
    Aws::SDKOptions::SDKOptions((SDKOptions *)Aws::Testing::AwsCppSdkGTestSuite::s_sdkOptions);
    __aeabi_atexit(Aws::Testing::AwsCppSdkGTestSuite::s_sdkOptions,Aws::SDKOptions::~SDKOptions,
                   &DAT_000ef4a4);
    __aeabi_atexit(&Aws::Testing::AwsCppSdkGTestSuite::s_testMemorySystem,
                   std::unique_ptr<ExactTestMemorySystem,std::default_delete<ExactTestMemorySystem>>
                   ::~unique_ptr,&DAT_000ef4a4);
  }
  return;
}
