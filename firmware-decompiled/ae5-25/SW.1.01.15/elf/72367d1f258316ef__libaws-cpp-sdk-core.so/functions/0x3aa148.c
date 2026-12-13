// 功能：析构 AWSProfileConfigLoader 对象。
// 名称：~AWSProfileConfigLoader
// 地址：0x3aa148
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Config::AWSProfileConfigLoader::~AWSProfileConfigLoader() */

AWSProfileConfigLoader * __thiscall
Aws::Config::AWSProfileConfigLoader::~AWSProfileConfigLoader(AWSProfileConfigLoader *this)

{
  *(undefined **)this = &DAT_0065fca8;
  std::
  map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
  ::~map((map<std::__cxx11::string,Aws::Config::Profile,std::less<std::__cxx11::string>,std::allocator<std::pair<std::__cxx11::string_const,Aws::Config::Profile>>>
          *)(this + 4));
  return this;
}
