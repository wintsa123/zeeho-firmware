// 功能：实现 asString[abi:cxx11]：处理相关业务逻辑；调用 Json::Value::asString_abi_cxx11_、FUN_00178ce4、valueToString_abi_cxx11_、strlen、std::__cxx11::ostringstream::ostringstream，使用字符串 "false"，按多分支选择处理路径，返回处理结果。
// 名称：asString[abi:cxx11]
// 地址：0x179818
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* Json::Value::asString[abi:cxx11]() const */

void Json::Value::asString_abi_cxx11_(void)

{
  int *in_r0;
  double *in_r1;
  char *__s;
  undefined1 *local_f0 [2];
  undefined1 auStack_e8 [16];
  ostream aoStack_d8 [200];

  switch(*(char *)(in_r1 + 1)) {
  case '\0':
    *in_r0 = (int)(in_r0 + 2);
    FUN_00178ce4();
    return;
  case '\x01':
    valueToString_abi_cxx11_(CONCAT44(in_r1,in_r0));
    return;
  case '\x02':
    valueToString_abi_cxx11_(CONCAT44(in_r1,in_r0));
    return;
  case '\x03':
    valueToString_abi_cxx11_(*in_r1);
    return;
  case '\x04':
    if (*(char **)in_r1 != (char *)0x0) {
      if (-1 < (int)((uint)*(byte *)((int)in_r1 + 9) << 0x1f)) {
        strlen(*(char **)in_r1);
      }
      *in_r0 = (int)(in_r0 + 2);
      FUN_00178ce4();
      return;
    }
    *in_r0 = (int)(in_r0 + 2);
    FUN_00178ce4();
    break;
  case '\x05':
    if (*(char *)in_r1 == '\0') {
      __s = "false";
    }
    else {
      __s = "true";
    }
    *in_r0 = (int)(in_r0 + 2);
    strlen(__s);
    FUN_00178ce4();
    break;
  default:
    std::__cxx11::ostringstream::ostringstream((ostringstream *)aoStack_d8,0x10);
    std::operator<<(aoStack_d8,"Type is not convertible to string");
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_f0);
    if (local_f0[0] != auStack_e8) {
      operator_delete(local_f0[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)aoStack_d8);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  return;
}
