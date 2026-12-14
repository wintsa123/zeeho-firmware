// 功能：内部函数：初始化全局对象并登记析构回调；调用 std::ios_base::Init::Init、__aeabi_atexit、allocator、std::__cxx11::string::string，使用字符串 "OSS"，并访问全局量 DAT_0027c628，根据条件分支处理。
// 名称：FUN_00191340
// 地址：0x191340
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_00191340(int param_1,int param_2)

{
  allocator aaStack_14 [8];

  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_0027c628);
    __aeabi_atexit(&DAT_0027c628,std::ios_base::Init::~Init,&DAT_0027c080);
    std::allocator<char>::allocator();
    std::__cxx11::string::string((string *)&DAT_0027c62c,"OSS",aaStack_14);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
    __aeabi_atexit(&DAT_0027c62c,std::__cxx11::string::~string,&DAT_0027c080);
  }
  return;
}
