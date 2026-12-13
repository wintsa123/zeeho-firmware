// 功能：通过过程链接表转发对 std::pair::pair 的调用。
// 名称：pair<std::shared_ptr<std::mutex>&,true>
// 地址：0x1bfbe4
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

void __thiscall
std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>::
pair<std::shared_ptr<std::mutex>&,true>
          (pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>> *this,string *param_1,
          shared_ptr *param_2)

{
  pair<std::shared_ptr<std::mutex>&,true>(this,param_1,param_2);
  return;
}
