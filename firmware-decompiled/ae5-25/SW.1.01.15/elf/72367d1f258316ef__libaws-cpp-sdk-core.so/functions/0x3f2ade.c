// 功能：basic_string 内部赋值：处理 *this 与 rhs 是否同一对象、目标容量是否足够以及重叠区间，必要时重新分配并拷贝 rhs 内容。
// 名称：_M_assign
// 地址：0x3f2ade
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::basic_string<char, std::char_traits<char>, Aws::Crt::StlAllocator<char>
   >::_M_assign(std::__cxx11::basic_string<char, std::char_traits<char>,
   Aws::Crt::StlAllocator<char> > const&) */

void __thiscall
std::__cxx11::basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>::_M_assign
          (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *this,
          basic_string *param_1)

{
  char *pcVar1;
  char *pcVar2;
  uint local_20;
  char *local_1c;
  uint local_18;
  uint local_14;

  if (this != (basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)param_1) {
    local_14 = length((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>> *)
                      param_1);
    local_18 = capacity(this);
    if (local_18 < local_14) {
      local_20 = local_14;
      local_1c = (char *)_M_create(this,&local_20,local_18);
      _M_dispose(this);
      _M_data(this,local_1c);
      _M_capacity(this,local_20);
    }
    if (local_14 != 0) {
      pcVar1 = (char *)_M_data(this);
      pcVar2 = (char *)_M_data((basic_string<char,std::char_traits<char>,Aws::Crt::StlAllocator<char>>
                                *)param_1);
      _S_copy(pcVar1,pcVar2,local_14);
    }
    _M_set_length(this,local_14);
  }
  return;
}
