// 功能：析构 pair 对象。
// 名称：~pair
// 地址：0x2fc01a
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex> >::~pair() */

pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>> * __thiscall
std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>::~pair
          (pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>> *this)

{
  shared_ptr<std::mutex>::~shared_ptr((shared_ptr<std::mutex> *)(this + 0x18));
  std::__cxx11::string::~string((string *)this);
  return this;
}
