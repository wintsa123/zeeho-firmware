// 功能：readlink /proc/self/exe 读取可执行文件路径并截取其所在目录，失败时退回当前目录 "./"。
// 名称：GetExecutableDirectory[abi:cxx11]
// 地址：0x38ba70
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::FileSystem::GetExecutableDirectory[abi:cxx11]() */

FileSystem * __thiscall Aws::FileSystem::GetExecutableDirectory_abi_cxx11_(FileSystem *this)

{
  ssize_t sVar1;
  bool bVar2;
  string asStack_1038 [24];
  char acStack_1020 [4096];
  allocator aaStack_20 [4];
  allocator aaStack_1c [4];
  int local_18;
  undefined4 local_14;

  memset(acStack_1020,0,0x1000);
  local_14 = 0x1000;
  sVar1 = readlink("/proc/self/exe",acStack_1020,0x1000);
  if (sVar1 != 0) {
    std::allocator<char>::allocator();
    std::__cxx11::string::string(asStack_1038,acStack_1020,aaStack_20);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_20);
    local_18 = std::__cxx11::string::find_last_of((char)asStack_1038,0x2f);
    bVar2 = local_18 != -1;
    if (bVar2) {
      std::__cxx11::string::substr((uint)this,(uint)asStack_1038);
    }
    std::__cxx11::string::~string(asStack_1038);
    if (bVar2) {
      return this;
    }
  }
  std::allocator<char>::allocator();
  std::__cxx11::string::string((string *)this,"./",aaStack_1c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  return this;
}
