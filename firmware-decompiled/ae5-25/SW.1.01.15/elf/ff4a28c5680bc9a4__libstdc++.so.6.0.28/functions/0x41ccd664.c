// 功能：构造 string 对象。
// 名称：string
// 地址：0x41ccd664
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: r0 : 0x41ccd688 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* std::string::string(std::string const&, unsigned int, unsigned int, std::allocator<char> const&)
    */

string * __thiscall
std::string::string(string *this,string *param_1,uint param_2,uint param_3,allocator *param_4)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;

  uVar1 = *(uint *)(*(int *)param_1 + -0xc);
  if (uVar1 < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::basic_string"
               ,param_2,uVar1);
  }
  uVar3 = uVar1 - param_2;
  if (param_3 < uVar3) {
    uVar3 = param_3;
  }
  pcVar2 = _S_construct<char*>(uVar1,*(int *)param_1 + param_2 + uVar3,param_4,0);
  *(char **)this = pcVar2;
  return this;
}
