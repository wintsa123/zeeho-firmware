// 功能：功能未能确认；可见对 strlen、__throw_out_of_range_fmt 的调用。
// 名称：replace
// 地址：0x41d0a1b0
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::string::replace(__gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >,
   __gnu_cxx::__normal_iterator<char const*, std::__cxx11::string >, char const*) */

void __thiscall std::__cxx11::string::replace(string *this,int param_2,int param_3,char *param_4)

{
  size_t sVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  sVar1 = strlen(param_4);
  uVar3 = *(uint *)(this + 4);
  uVar2 = param_2 - *(int *)this;
  if (uVar3 < uVar2) {
                    /* WARNING: Subroutine does not return */
    __throw_out_of_range_fmt
              ("%s: __pos (which is %zu) > this->size() (which is %zu)","basic_string::replace",
               uVar2,uVar3);
  }
  uVar4 = uVar3 - uVar2;
  if ((uint)(param_3 - param_2) <= uVar3 - uVar2) {
    uVar4 = param_3 - param_2;
  }
  _M_replace(this,uVar2,uVar4,param_4,sVar1);
  return;
}
