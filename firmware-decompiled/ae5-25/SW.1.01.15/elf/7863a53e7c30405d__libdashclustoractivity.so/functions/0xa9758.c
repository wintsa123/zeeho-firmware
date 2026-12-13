// 功能：通过过程链接表转发对 __gnu_cxx::__to_xstring 的调用。
// 名称：__to_xstring<std::__cxx11::string,char>
// 地址：0xa9758
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void __thiscall
__gnu_cxx::__to_xstring<std::__cxx11::string,char>
          (__gnu_cxx *this,_func_int_char_ptr_uint_char_ptr___va_list *param_1,uint param_2,
          char *param_3,...)

{
  __to_xstring<std::__cxx11::string,char>(this,param_1,param_2,param_3);
  return;
}
