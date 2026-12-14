// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、std::__throw_logic_error、operator_delete、__cxa_end_cleanup、std::__cxx11::string::_M_create，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_00015736，根据条件分支处理。
// 名称：operator+
// 地址：0x156fc
// 组件：as_server
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(std::__cxx11::string const&,
   std::__cxx11::string const&) */

string * std::operator+(string *param_1,string *param_2)

{
  int iVar1;
  uint *in_r2;
  undefined4 *unaff_r4;
  uint __n;
  string *__dest;
  string *__src;
  uint local_1c;

  __dest = param_1 + 8;
  __n = *(uint *)(param_2 + 4);
  *(string **)param_1 = __dest;
  __src = *(string **)param_2;
  if (__src == (string *)0x0 && __n != 0) {
    std::__throw_logic_error("basic_string::_M_construct null not valid");
    if (__dest != (string *)*unaff_r4) {
      operator_delete((string *)*unaff_r4);
    }
    iVar1 = __cxa_end_cleanup();
    return (string *)(uint)(0x32 < *(uint *)(iVar1 + 0xc0));
  }
  local_1c = __n;
  if (__n < 0x10) {
    if (__n == 1) {
      param_1[8] = *__src;
      goto LAB_00015736;
    }
    if (__n == 0) goto LAB_00015736;
  }
  else {
    __dest = (string *)std::__cxx11::string::_M_create((uint *)param_1,(uint)&local_1c);
    *(uint *)(param_1 + 8) = local_1c;
    *(string **)param_1 = __dest;
  }
  memcpy(__dest,__src,__n);
  __dest = *(string **)param_1;
LAB_00015736:
  *(uint *)(param_1 + 4) = local_1c;
  __dest[local_1c] = (string)0x0;
  std::__cxx11::string::_M_append((char *)param_1,*in_r2);
  return param_1;
}
