// 功能：__to_xstring<std::string,char> 的 vsnprintf 包装：按长度（8字节对齐）在 128 字节栈缓冲上格式化，然后用结果构造 std::string（长度超过15走 _M_create 堆分配）。
// 名称：__to_xstring<std::__cxx11::string,char>
// 地址：0x3ba8c
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string __gnu_cxx::__to_xstring<std::__cxx11::string, char>(int (*)(char*, unsigned
   int, char const*, std::__va_list), unsigned int, char const*, ...) */

__gnu_cxx * __thiscall
__gnu_cxx::__to_xstring<std::__cxx11::string,char>
          (__gnu_cxx *this,_func_int_char_ptr_uint_char_ptr___va_list *param_1,uint param_2,
          char *param_3,...)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_a0 [128];
  uint local_1c;

  iVar1 = -(param_2 + 7 & 0xfffffff8);
  local_1c = (*param_1)(acStack_a0 + iVar1 + 0x80,param_2,param_3,0);
  *(__gnu_cxx **)this = this + 8;
  iVar2 = local_1c + iVar1;
  if (0xf < local_1c) {
    uVar3 = std::__cxx11::string::_M_create((uint *)this,(uint)&local_1c);
    *(uint *)(this + 8) = local_1c;
    *(undefined4 *)this = uVar3;
  }
  std::__cxx11::string::_S_copy_chars
            (*(char **)this,acStack_a0 + iVar1 + 0x80,acStack_a0 + iVar2 + 0x80);
  *(uint *)(this + 4) = local_1c;
  *(undefined1 *)(*(int *)this + local_1c) = 0;
  return this;
}
