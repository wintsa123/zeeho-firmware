// 功能：构造 pair 对象。
// 名称：pair<std::shared_ptr<std::mutex>&,true>
// 地址：0x302ddc
// 组件：libaws-cpp-sdk-s3.so
// 反编译器：Ghidra 12.2

/* std::pair<std::__cxx11::string const, std::shared_ptr<std::mutex>
   >::pair<std::shared_ptr<std::mutex>&, true>(std::__cxx11::string const&,
   std::shared_ptr<std::mutex>&) */

pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>> * __thiscall
std::pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>>::
pair<std::shared_ptr<std::mutex>&,true>
          (pair<std::__cxx11::string_const,std::shared_ptr<std::mutex>> *this,string *param_1,
          shared_ptr *param_2)

{
  shared_ptr *psVar1;

  std::__cxx11::string::string((string *)this,param_1);
  psVar1 = forward<std::shared_ptr<std::mutex>&>((type *)param_2);
  shared_ptr<std::mutex>::shared_ptr((shared_ptr<std::mutex> *)(this + 0x18),psVar1);
  return this;
}
