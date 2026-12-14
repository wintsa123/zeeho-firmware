// 功能：循环对 [first,last) 内每个 string 调用 __relocate_object_a<string> 搬到目标位置，返回尾指针。
// 名称：__relocate_a_1<std::__cxx11::string*,std::__cxx11::string*,std::allocator<std::__cxx11::string>>
// 地址：0xd0418
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::__cxx11::string* std::__relocate_a_1<std::__cxx11::string*, std::__cxx11::string*,
   std::allocator<std::__cxx11::string > >(std::__cxx11::string*, std::__cxx11::string*,
   std::__cxx11::string*, std::allocator<std::__cxx11::string >&) */

string * std::
         __relocate_a_1<std::__cxx11::string*,std::__cxx11::string*,std::allocator<std::__cxx11::string>>
                   (string *param_1,string *param_2,string *param_3,allocator *param_4)

{
  string *psVar1;
  string *psVar2;
  string *local_1c;
  string *local_14;

  local_14 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 0x18) {
    psVar1 = __addressof<std::__cxx11::string>(local_14);
    psVar2 = __addressof<std::__cxx11::string>(local_1c);
    __relocate_object_a<std::__cxx11::string,std::__cxx11::string,std::allocator<std::__cxx11::string>>
              (psVar1,psVar2,param_4);
    local_14 = local_14 + 0x18;
  }
  return local_14;
}
