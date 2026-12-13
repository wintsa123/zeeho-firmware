// 功能：功能未能确认；可见对 strlen、__throw_length_error 的调用。
// 名称：operator+=
// 地址：0x23c0a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::TEMPNAMEPLACEHOLDERVALUE(char const*) */

void __thiscall std::__cxx11::string::operator+=(string *this,char *param_1)

{
  size_t sVar1;

  sVar1 = strlen(param_1);
  if (0x7fffffffU - *(int *)(this + 4) < sVar1) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  _M_append(this,param_1,sVar1);
  return;
}
