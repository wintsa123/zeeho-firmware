// 功能：功能未能确认；可见对 std::__cxx11::string::c_str 的调用。
// 名称：stoi
// 地址：0x1eb2fc
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::stoi(std::__cxx11::string const&, unsigned int*, int) */

int std::__cxx11::stoi(string *param_1,uint *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;

  pcVar1 = (char *)std::__cxx11::string::c_str();
  iVar2 = __gnu_cxx::__stoa<long,int,char,int>(strtol,"stoi",pcVar1,param_2,param_3);
  return iVar2;
}
