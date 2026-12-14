// 功能：实现 _INIT_1：初始化全局对象并登记析构回调；调用 std::ios_base::Init::Init、__aeabi_atexit、FUN_00018cca，使用字符串 "00:00:00:00:00:00"，并访问全局量 DAT_0003f4cc。
// 名称：_INIT_1
// 地址：0x17578
// 组件：networkmanager
// 反编译器：Ghidra 12.2

void _INIT_1(undefined4 param_1)

{
  std::ios_base::Init::Init((Init *)&DAT_0003f4cc);
  __aeabi_atexit(&DAT_0003f4cc,std::ios_base::Init::~Init,&DAT_0003f464,std::ios_base::Init::~Init,
                 param_1,std::ios_base::Init::~Init);
  FUN_00018cca(&DAT_0003f4b0,"00:00:00:00:00:00");
  __aeabi_atexit(&DAT_0003f4b0,std::__cxx11::string::~string,&DAT_0003f464,
                 std::__cxx11::string::~string,param_1,std::__cxx11::string::~string);
  DAT_0003f4c8 = 0;
  __aeabi_atexit(&DAT_0003f4c8,FUN_00018c74 + 1,&DAT_0003f464);
  return;
}
