// 功能：由两个实参构造 pair 对象。
// 名称：make_pair<std::__cxx11::string,std::__cxx11::string>
// 地址：0x2449c2
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::pair<std::__decay_and_strip<std::__cxx11::string >::__type,
   std::__decay_and_strip<std::__cxx11::string >::__type> std::make_pair<std::__cxx11::string,
   std::__cxx11::string >(std::__cxx11::string&&, std::__cxx11::string&&) */

string * std::make_pair<std::__cxx11::string,std::__cxx11::string>(string *param_1,string *param_2)

{
  string *psVar1;
  string *psVar2;
  type *in_r2;

  psVar1 = forward<std::__cxx11::string>((type *)param_2);
  psVar2 = forward<std::__cxx11::string>(in_r2);
  pair<std::__cxx11::string,std::__cxx11::string>::
  pair<std::__cxx11::string,std::__cxx11::string,true>
            ((pair<std::__cxx11::string,std::__cxx11::string> *)param_1,psVar1,psVar2);
  return param_1;
}
