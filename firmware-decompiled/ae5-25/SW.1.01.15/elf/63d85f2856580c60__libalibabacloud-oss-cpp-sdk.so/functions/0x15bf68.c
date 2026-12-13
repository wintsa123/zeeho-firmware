// 功能：通过过程链接表转发对 std::__copy_move::__copy_m 的调用。
// 名称：__copy_m<std::__cxx11::string_const*,std::__cxx11::string*>
// 地址：0x15bf68
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * std::__copy_move<false,false,std::random_access_iterator_tag>::
         __copy_m<std::__cxx11::string_const*,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;

  psVar1 = __copy_m<std::__cxx11::string_const*,std::__cxx11::string*>(param_1,param_2,param_3);
  return psVar1;
}
