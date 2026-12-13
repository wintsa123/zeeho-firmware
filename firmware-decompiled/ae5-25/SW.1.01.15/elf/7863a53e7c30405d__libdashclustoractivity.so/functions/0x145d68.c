// 功能：构造 string 对象。
// 名称：string<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
// 地址：0x145d68
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string<__gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned
   char, std::allocator<unsigned char> > >, void>(__gnu_cxx::__normal_iterator<unsigned char*,
   std::vector<unsigned char, std::allocator<unsigned char> > >,
   __gnu_cxx::__normal_iterator<unsigned char*, std::vector<unsigned char, std::allocator<unsigned
   char> > >, std::allocator<char> const&) */

string * __thiscall
std::__cxx11::string::
string<__gnu_cxx::__normal_iterator<unsigned_char*,std::vector<unsigned_char,std::allocator<unsigned_char>>>,void>
          (string *this,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  uint local_14;

  *(string **)this = this + 8;
  local_14 = (int)param_3 - (int)param_2;
  if (0xf < local_14) {
    uVar1 = std::__cxx11::string::_M_create((uint *)this,(uint)&local_14);
    *(uint *)(this + 8) = local_14;
    *(undefined4 *)this = uVar1;
  }
  puVar2 = *(undefined1 **)this;
  for (; param_3 != param_2; param_2 = param_2 + 1) {
    *puVar2 = *param_2;
    puVar2 = puVar2 + 1;
  }
  *(uint *)(this + 4) = local_14;
  *(undefined1 *)(*(int *)this + local_14) = 0;
  return this;
}
