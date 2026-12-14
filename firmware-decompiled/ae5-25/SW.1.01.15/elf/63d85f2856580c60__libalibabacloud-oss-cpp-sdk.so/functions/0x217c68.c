// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、std::__cxx11::wstring::size、std::__cxx11::wstring::capacity、std::__cxx11::wstring::insert、move<std::__cxx11::wstring&>，根据条件分支处理，返回处理结果。
// 名称：operator+
// 地址：0x217c68
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::wstring std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::wstring&&,
   std::__cxx11::wstring&&) */

wstring * std::operator+(wstring *param_1,wstring *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  wstring *pwVar5;
  type *ptVar6;
  uint in_r2;

  iVar2 = std::__cxx11::wstring::size();
  iVar3 = std::__cxx11::wstring::size();
  uVar4 = std::__cxx11::wstring::capacity();
  if ((uVar4 < (uint)(iVar3 + iVar2)) &&
     (uVar4 = std::__cxx11::wstring::capacity(), (uint)(iVar3 + iVar2) <= uVar4)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if (bVar1) {
    pwVar5 = (wstring *)std::__cxx11::wstring::insert(in_r2,(wstring *)0x0);
    ptVar6 = move<std::__cxx11::wstring&>(pwVar5);
  }
  else {
    pwVar5 = (wstring *)std::__cxx11::wstring::append(param_2);
    ptVar6 = move<std::__cxx11::wstring&>(pwVar5);
  }
  std::__cxx11::wstring::wstring(param_1,(wstring *)ptVar6);
  return param_1;
}
