// 功能：静态初始化器：初始化标准流全局对象，构造 AWS 测试套件的全局 SDKOptions，并登记其析构与测试内存系统 unique_ptr 的析构。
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
