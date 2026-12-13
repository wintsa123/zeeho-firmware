// 功能：通过过程链接表转发对 std::_Tuple_impl::~_Tuple_impl 的调用。
// 名称：~_Tuple_impl
// 地址：0x311b2c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::_Tuple_impl<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool>::~_Tuple_impl
          (_Tuple_impl<2u,std::shared_ptr<std::ofstream>,std::__cxx11::string,bool> *this)

{
  ~_Tuple_impl(this);
  return;
}
