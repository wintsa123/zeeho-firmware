// 功能：实现 __to_xstring<std::__cxx11::string,char>：处理相关业务逻辑；调用 __gnu_cxx::__to_xstring<std::__cxx11::string, char>、__gnu_cxx::__to_xstring<std::__cxx11::string,char>、FUN_000ec05c，读写参数对象字段。
// 名称：__to_xstring<std::__cxx11::string,char>
// 地址：0xf6a28
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string __gnu_cxx::__to_xstring<std::__cxx11::string, char>(int (*)(char*, unsigned
   int, char const*, std::__va_list), unsigned int, char const*, ...) */

_func_int_char_ptr_uint_char_ptr___va_list *
__gnu_cxx::__to_xstring<std::__cxx11::string,char>
          (_func_int_char_ptr_uint_char_ptr___va_list *param_1,uint param_2,char *param_3,...)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  undefined1 uStack00000000;
  undefined1 auStack_28 [4];

  iVar1 = -((uint)(param_3 + 0xe) & 0xfffffff8);
  iVar2 = (*(code *)param_2)(auStack_28 + iVar1,param_3,in_r3,&uStack00000000);
  *(_func_int_char_ptr_uint_char_ptr___va_list **)param_1 = param_1 + 8;
  FUN_000ec05c(param_1,auStack_28 + iVar1,auStack_28 + iVar2 + iVar1);
  return param_1;
}
