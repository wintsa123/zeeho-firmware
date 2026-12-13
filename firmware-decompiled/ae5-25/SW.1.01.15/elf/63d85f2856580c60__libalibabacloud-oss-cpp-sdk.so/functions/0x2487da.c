// 功能：调用 operator_new 分配对象存储空间。
// 名称：_Construct<std::pair<std::__cxx11::string,std::__cxx11::string>,std::pair<std::__cxx11::string,std::__cxx11::string>const&>
// 地址：0x2487da
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* void std::_Construct<std::pair<std::__cxx11::string, std::__cxx11::string >,
   std::pair<std::__cxx11::string, std::__cxx11::string > const&>(std::pair<std::__cxx11::string,
   std::__cxx11::string >*, std::pair<std::__cxx11::string, std::__cxx11::string > const&) */

void std::
     _Construct<std::pair<std::__cxx11::string,std::__cxx11::string>,std::pair<std::__cxx11::string,std::__cxx11::string>const&>
               (pair *param_1,pair *param_2)

{
  pair *ppVar1;
  pair<std::__cxx11::string,std::__cxx11::string> *this;

  ppVar1 = forward<std::pair<std::__cxx11::string,std::__cxx11::string>const&>((type *)param_2);
  this = operator_new(0x30,param_1);
  pair<std::__cxx11::string,std::__cxx11::string>::pair(this,ppVar1);
  return;
}
