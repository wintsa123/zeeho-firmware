// 功能：通过过程链接表转发对 std::__uninitialized_copy::__uninit_copy 的调用。
// 名称：__uninit_copy<std::__cxx11::string*,std::__cxx11::string*>
// 地址：0x164170
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * std::__uninitialized_copy<false>::
         __uninit_copy<std::__cxx11::string*,std::__cxx11::string*>
                   (string *param_1,string *param_2,string *param_3)

{
  string *psVar1;

  psVar1 = __uninit_copy<std::__cxx11::string*,std::__cxx11::string*>(param_1,param_2,param_3);
  return psVar1;
}
