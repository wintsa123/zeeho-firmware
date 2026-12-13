// 功能：功能未能确认；可见对 vsnprintf、operator_new__ 的调用。
// 名称：StringAppendV
// 地址：0x1c5d8
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::StringAppendV(std::__cxx11::string*, char const*, std::__va_list) */

void google::protobuf::StringAppendV(char *param_1,char *param_2,__gnuc_va_list param_3)

{
  uint uVar1;
  char *__s;
  uint uVar2;
  char acStack_420 [1028];

  uVar1 = vsnprintf(acStack_420,0x400,param_2,param_3);
  if (0x3ff < (int)uVar1) {
    uVar1 = uVar1 + 1;
    __s = operator_new__(uVar1);
    uVar2 = vsnprintf(__s,uVar1,param_2,param_3);
    if (uVar2 < uVar1) {
      if (0x3fffffffU - *(int *)(param_1 + 4) < uVar2) goto LAB_0001c674;
      std::__cxx11::string::_M_append(param_1,(uint)__s);
    }
    operator_delete__(__s);
    return;
  }
  if ((int)uVar1 < 0) {
    return;
  }
  if (uVar1 <= 0x3fffffffU - *(int *)(param_1 + 4)) {
    std::__cxx11::string::_M_append(param_1,(uint)acStack_420);
    return;
  }
LAB_0001c674:
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("basic_string::append");
}
