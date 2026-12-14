// 功能：实现 operator+：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、strlen、std::__cxx11::string::reserve、std::__cxx11::string::_M_append、std::__throw_length_error，使用字符串 "basic_string::append"，根据条件分支处理，读写参数对象字段。
// 名称：operator+
// 地址：0x6ee78
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string std::TEMPNAMEPLACEHOLDERVALUE(char const*, std::__cxx11::string const&) */

char * std::operator+(char *param_1,string *param_2)

{
  size_t sVar1;
  uint *in_r2;

  sVar1 = strlen((char *)param_2);
  param_1[4] = '\0';
  param_1[5] = '\0';
  param_1[6] = '\0';
  param_1[7] = '\0';
  param_1[8] = '\0';
  *(char **)param_1 = param_1 + 8;
  std::__cxx11::string::reserve((uint)param_1);
  if (sVar1 <= 0x3fffffffU - *(int *)(param_1 + 4)) {
    std::__cxx11::string::_M_append(param_1,(uint)param_2);
    std::__cxx11::string::_M_append(param_1,*in_r2);
    return param_1;
  }
  std::__throw_length_error("basic_string::append");
  if (param_1 + 8 != *(char **)param_1) {
    operator_delete(*(char **)param_1);
  }
                    /* WARNING: Subroutine does not return */
  __cxa_end_cleanup();
}
