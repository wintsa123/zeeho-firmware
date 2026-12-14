// 功能：实现 _M_replace_aux：处理相关业务逻辑；调用 std::wstring::_M_replace_aux、__throw_length_error、_M_mutate、wmemset，使用字符串 "basic_string::_M_replace_aux"，根据条件分支处理，读写参数对象字段。
// 名称：_M_replace_aux
// 地址：0x41ccea7c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::_M_replace_aux(unsigned int, unsigned int, unsigned int, wchar_t) */

wstring * __thiscall
std::wstring::_M_replace_aux(wstring *this,uint param_1,uint param_2,uint param_3,wchar_t param_4)

{
  wchar_t extraout_r2;
  wchar_t wVar1;

  if ((param_2 + 0xffffffe) - *(int *)(*(int *)this + -0xc) < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_replace_aux");
  }
  _M_mutate(this,param_1,param_2,param_3);
  if (param_3 != 0) {
    wVar1 = extraout_r2;
    if (param_3 == 1) {
      wVar1 = param_4;
    }
    if (param_3 == 1) {
      *(wchar_t *)(*(int *)this + param_1 * 4) = wVar1;
    }
    else {
      wmemset((wchar_t *)(*(int *)this + param_1 * 4),param_4,param_3);
    }
  }
  return this;
}
