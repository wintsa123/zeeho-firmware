// 功能：构造 AWSError 对象。
// 名称：AWSError
// 地址：0x332814
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError(Aws::Client::CoreErrors, bool) */

AWSError<Aws::Client::CoreErrors> * __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError
          (AWSError<Aws::Client::CoreErrors> *this,undefined4 param_2,char param_3)

{
  string asStack_48 [24];
  allocator aaStack_30 [4];
  string asStack_2c [24];
  allocator aaStack_14 [8];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_48,"",aaStack_30);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_2c,"",aaStack_14);
  AWSError(this,param_2,param_3 != '\0',asStack_48,asStack_2c);
  std::__cxx11::string::~string(asStack_2c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_14);
  std::__cxx11::string::~string(asStack_48);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_30);
  return this;
}
