// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x3d8f7a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, Aws::Client::AWSError<Aws::Client::CoreErrors> >::~pair()
    */

pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>> * __thiscall
std::pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>>::~pair
          (pair<std::__cxx11::string_const,Aws::Client::AWSError<Aws::Client::CoreErrors>> *this)

{
  Aws::Client::AWSError<Aws::Client::CoreErrors>::~AWSError
            ((AWSError<Aws::Client::CoreErrors> *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
