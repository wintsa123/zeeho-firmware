// 功能：实现 __to_xstring<std::__cxx11::string,char>：处理相关业务逻辑；调用 __gnu_cxx::__to_xstring<std::__cxx11::string, char>、__gnu_cxx::__to_xstring<std::__cxx11::string,char>、allocator、std::__cxx11::string::string<char*,void>，读写参数对象字段。
// 名称：__to_xstring<std::__cxx11::string,char>
// 地址：0x17c676
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string __gnu_cxx::__to_xstring<std::__cxx11::string, char>(int (*)(char*, unsigned
   int, char const*, std::__va_list), unsigned int, char const*, ...) */

string * __gnu_cxx::__to_xstring<std::__cxx11::string,char>
                   (_func_int_char_ptr_uint_char_ptr___va_list *param_1,uint param_2,char *param_3,
                   ...)

{
  undefined4 in_r3;
  char *pcVar1;
  undefined1 uStack00000000;
  char acStack_30 [4];
  char *local_2c;
  uint local_28;
  string *local_24;
  allocator aaStack_1c [4];
  int local_18;
  char *local_14;

  local_14 = acStack_30 + -((uint)(param_3 + 7) & 0xfffffff8);
  local_2c = param_3;
  local_28 = param_2;
  local_24 = (string *)param_1;
  local_18 = (*(code *)param_2)(local_14,param_3,in_r3,&uStack00000000);
  pcVar1 = local_14 + local_18;
  std::allocator<char>::allocator();
  std::__cxx11::string::string<char*,void>(local_24,local_14,pcVar1,aaStack_1c);
  std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  return local_24;
}
