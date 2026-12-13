// 功能：构造 string 对象。
// 名称：string
// 地址：0x41d0aec8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::string(std::__cxx11::string const&, unsigned int, unsigned int,
   std::allocator<char> const&) */

string * __thiscall
std::__cxx11::string::string
          (string *this,string *param_1,uint param_2,uint param_3,allocator *param_4)

{
  uint uVar1;

  uVar1 = *(uint *)(param_1 + 4);
  *(string **)this = this + 8;
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","string::string",param_2,
               uVar1,param_3);
  }
  uVar1 = uVar1 - param_2;
  if (param_3 < uVar1) {
    uVar1 = param_3;
  }
  _M_construct<char_const*>(this,*(int *)param_1 + param_2,*(int *)param_1 + param_2 + uVar1,0);
  return this;
}
