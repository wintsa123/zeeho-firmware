// 功能：功能未能确认；可见对 __throw_length_error、_M_mutate 的调用。
// 名称：_M_replace_aux
// 地址：0x41ccc804
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::string::_M_replace_aux(unsigned int, unsigned int, unsigned int, char) */

string * __thiscall
std::string::_M_replace_aux(string *this,uint param_1,uint param_2,uint param_3,char param_4)

{
  if ((param_2 + 0x3ffffffc) - *(int *)(*(int *)this + -0xc) < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_replace_aux");
  }
  _M_mutate(this,param_1,param_2,param_3);
  if (param_3 != 0) {
    if (param_3 == 1) {
      *(char *)(*(int *)this + param_1) = param_4;
    }
    else {
      memset((void *)(*(int *)this + param_1),(uint)(byte)param_4,param_3);
    }
  }
  return this;
}
