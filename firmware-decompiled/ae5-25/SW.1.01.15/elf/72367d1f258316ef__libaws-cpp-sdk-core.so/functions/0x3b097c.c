// 功能：构造 AWSError 对象。
// 名称：AWSError
// 地址：0x3b097c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError() */

AWSError<Aws::Client::CoreErrors> * __thiscall
Aws::Client::AWSError<Aws::Client::CoreErrors>::AWSError(AWSError<Aws::Client::CoreErrors> *this)

{
  string asStack_40 [24];
  allocator aaStack_28 [4];
  string asStack_24 [24];
  allocator aaStack_c [4];

  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_40,"",aaStack_28);
  std::allocator<char>::allocator();
  std::__cxx11::string::string(asStack_24,"",aaStack_c);
  AWSError(this,0,0,asStack_40,asStack_24);
  std::__cxx11::string::~string(asStack_24);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_c);
  std::__cxx11::string::~string(asStack_40);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_28);
  return this;
}
