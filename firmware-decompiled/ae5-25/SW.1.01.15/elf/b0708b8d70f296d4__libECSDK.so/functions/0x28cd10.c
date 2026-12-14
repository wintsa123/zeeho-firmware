// 功能：实现 _M_replace_aux：处理相关业务逻辑；调用 std::__cxx11::wstring::_M_replace_aux、__throw_length_error、_M_mutate、wmemmove、wmemset，使用字符串 "basic_string::_M_replace_aux"，根据条件分支处理，读写参数对象字段。
// 名称：_M_replace_aux
// 地址：0x28cd10
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_replace_aux(unsigned int, unsigned int, unsigned int, wchar_t) */

wstring * __thiscall
std::__cxx11::wstring::_M_replace_aux
          (wstring *this,uint param_1,uint param_2,uint param_3,wchar_t param_4)

{
  uint uVar1;
  wstring *pwVar2;
  uint uVar3;
  int iVar4;
  size_t __n;

  iVar4 = *(int *)(this + 4);
  if ((param_2 + 0x1fffffff) - iVar4 < param_3) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::_M_replace_aux");
  }
  pwVar2 = *(wstring **)this;
  uVar3 = (param_3 - param_2) + iVar4;
  if (pwVar2 == this + 8) {
    uVar1 = 3;
  }
  else {
    uVar1 = *(uint *)(this + 8);
  }
  if (uVar1 < uVar3) {
    _M_mutate(this,param_1,param_2,(wchar_t *)0x0,param_3);
    pwVar2 = *(wstring **)this;
  }
  else {
    __n = (iVar4 - param_1) - param_2;
    if (iVar4 - param_1 != param_2 && param_2 != param_3) {
      if (__n == 1) {
        *(undefined4 *)(pwVar2 + param_3 * 4 + param_1 * 4) =
             *(undefined4 *)(pwVar2 + param_2 * 4 + param_1 * 4);
      }
      else {
        wmemmove((wchar_t *)(pwVar2 + param_3 * 4 + param_1 * 4),
                 (wchar_t *)(pwVar2 + param_2 * 4 + param_1 * 4),__n);
        pwVar2 = *(wstring **)this;
      }
    }
  }
  if (param_3 != 0) {
    if (param_3 == 1) {
      *(wchar_t *)(pwVar2 + param_1 * 4) = param_4;
    }
    else {
      wmemset((wchar_t *)(pwVar2 + param_1 * 4),param_4,param_3);
      pwVar2 = *(wstring **)this;
    }
  }
  *(uint *)(this + 4) = uVar3;
  *(undefined4 *)(pwVar2 + uVar3 * 4) = 0;
  return this;
}
