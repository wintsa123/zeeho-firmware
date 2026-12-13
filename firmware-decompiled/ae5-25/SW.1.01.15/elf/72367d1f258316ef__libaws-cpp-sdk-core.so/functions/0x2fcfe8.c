// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::__cxx11::string,Aws::Utils::Json::JsonView,true>
// 地址：0x2fcfe8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::__cxx11::string,Aws::Utils::Json::JsonView>::
pair<std::__cxx11::string,Aws::Utils::Json::JsonView,true>
          (pair<std::__cxx11::string,Aws::Utils::Json::JsonView> *this,string *param_1,
          JsonView *param_2)

{
  pair<std::__cxx11::string,Aws::Utils::Json::JsonView,true>(this,param_1,param_2);
  return;
}
