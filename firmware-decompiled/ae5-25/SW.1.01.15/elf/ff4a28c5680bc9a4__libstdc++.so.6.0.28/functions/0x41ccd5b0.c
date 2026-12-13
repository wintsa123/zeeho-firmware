// 功能：构造 string 对象。
// 名称：string
// 地址：0x41ccd5b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ccd5ca */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::string::string(std::string const&, unsigned int, std::allocator<char> const&) */

string * __thiscall
std::string::string(string *this,string *param_1,uint param_2,allocator *param_3)

{
  char *pcVar1;
  uint uVar2;

  uVar2 = *(uint *)(*(int *)param_1 + -0xc);
  if (uVar2 < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::basic_string"
               ,param_2,uVar2);
  }
  pcVar1 = _S_construct<char*>(this,uVar2 + *(int *)param_1,param_3,0);
  *(char **)this = pcVar1;
  return this;
}
