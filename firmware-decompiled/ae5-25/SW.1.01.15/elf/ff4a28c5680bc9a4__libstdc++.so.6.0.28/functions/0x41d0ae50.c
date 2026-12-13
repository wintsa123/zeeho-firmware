// 功能：构造 string 对象。
// 名称：string
// 地址：0x41d0ae50
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string(std::__cxx11::string const&, unsigned int, std::allocator<char>
   const&) */

string * __thiscall
std::__cxx11::string::string(string *this,string *param_1,uint param_2,allocator *param_3)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 4);
  *(string **)this = this + 8;
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::basic_string"
              );
  }
  _M_construct<char_const*>(this,*(int *)param_1 + param_2,*(int *)param_1 + uVar1,0);
  return this;
}
