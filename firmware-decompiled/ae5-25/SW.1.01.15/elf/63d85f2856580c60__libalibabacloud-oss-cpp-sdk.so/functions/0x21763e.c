// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、std::__cxx11::string::size、std::__cxx11::string::capacity、std::__cxx11::string::insert、move<std::__cxx11::string&>，根据条件分支处理，返回处理结果。
// 名称：operator+
// 地址：0x21763e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string&&,
   std::__cxx11::string&&) */

string * std::operator+(string *param_1,string *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  string *psVar5;
  type *ptVar6;
  uint in_r2;

  iVar2 = std::__cxx11::string::size();
  iVar3 = std::__cxx11::string::size();
  uVar4 = std::__cxx11::string::capacity();
  if ((uVar4 < (uint)(iVar3 + iVar2)) &&
     (uVar4 = std::__cxx11::string::capacity(), (uint)(iVar3 + iVar2) <= uVar4)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    psVar5 = (string *)std::__cxx11::string::insert(in_r2,(string *)0x0);
    ptVar6 = move<std::__cxx11::string&>(psVar5);
  }
  else {
    psVar5 = (string *)std::__cxx11::string::append(param_2);
    ptVar6 = move<std::__cxx11::string&>(psVar5);
  }
  std::__cxx11::string::string(param_1,(string *)ptVar6);
  return param_1;
}
