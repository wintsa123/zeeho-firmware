// 功能：caseSensitiveLess：执行函数调用运算。
// 名称：operator()
// 地址：0x17aade
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* AlibabaCloud::OSS::caseSensitiveLess::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&,
   std::__cxx11::string const&) const */

bool __thiscall
AlibabaCloud::OSS::caseSensitiveLess::operator()
          (caseSensitiveLess *this,string *param_1,string *param_2)

{
  bool bVar1;

  bVar1 = std::operator<(param_1,param_2);
  return bVar1;
}
