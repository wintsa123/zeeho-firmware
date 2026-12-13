// 功能：功能未能确认；可见对 __throw_length_error 的调用。
// 名称：_M_check_length
// 地址：0x41ccdbbc
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_M_check_length(unsigned int, unsigned int, char const*) const */

void __thiscall std::wstring::_M_check_length(wstring *this,uint param_1,uint param_2,char *param_3)

{
  if ((param_1 + 0xffffffe) - *(int *)(*(int *)this + -0xc) < param_2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error(param_3);
  }
  return;
}
