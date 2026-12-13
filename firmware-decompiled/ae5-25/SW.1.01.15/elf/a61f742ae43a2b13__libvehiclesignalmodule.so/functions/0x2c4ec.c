// 功能：功能未能确认；可见对 __aeabi_atexit、std::__cxx11::string::reserve 的调用。
// 名称：_INIT_2
// 地址：0x2c4ec
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

void _INIT_2(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_000314d8(&DAT_0005cbf8,"log_service.tar",param_3,param_4,param_1,param_2);
  __aeabi_atexit(&DAT_0005cbf8,std::__cxx11::string::~string,&DAT_0005cb80);
  DAT_0005cbe0 = &DAT_0005cbe8;
  DAT_0005cbe4 = 0;
  DAT_0005cbe8 = 0;
  std::__cxx11::string::reserve(0x5cbe0);
  std::__cxx11::string::append((char *)&DAT_0005cbe0,0x40fd6);
  std::__cxx11::string::append((string *)&DAT_0005cbe0);
  __aeabi_atexit(&DAT_0005cbe0,std::__cxx11::string::~string,&DAT_0005cb80);
  std::ios_base::Init::Init((Init *)&DAT_0005cc10);
  __aeabi_atexit(&DAT_0005cc10,std::ios_base::Init::~Init,&DAT_0005cb80,std::ios_base::Init::~Init,
                 std::ios_base::Init::~Init);
  __aeabi_atexit(&manager,std::shared_ptr<Aws::Transfer::TransferManager>::~shared_ptr,&DAT_0005cb80
                 ,&manager,std::shared_ptr<Aws::Transfer::TransferManager>::~shared_ptr,&manager);
  __aeabi_atexit(&client,std::shared_ptr<AlibabaCloud::OSS::OssClient>::~shared_ptr,&DAT_0005cb80);
  return;
}
