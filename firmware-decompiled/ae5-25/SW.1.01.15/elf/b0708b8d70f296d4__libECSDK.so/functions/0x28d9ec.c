// 功能：实现 rfind：处理相关业务逻辑；调用 std::__cxx11::wstring::rfind、wcslen、wmemcmp，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：rfind
// 地址：0x28d9ec
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::rfind(wchar_t const*, unsigned int) const */

uint __thiscall std::__cxx11::wstring::rfind(wstring *this,wchar_t *param_1,uint param_2)

{
  int iVar1;
  size_t __n;
  uint uVar2;
  wchar_t *__s1;

  __n = wcslen(param_1);
  if (__n <= *(uint *)(this + 4)) {
    uVar2 = *(uint *)(this + 4) - __n;
    if (param_2 <= uVar2) {
      uVar2 = param_2;
    }
    __s1 = (wchar_t *)(*(int *)this + uVar2 * 4);
    while( true ) {
      if ((__n == 0) || (iVar1 = wmemcmp(__s1,param_1,__n), iVar1 == 0)) {
        return uVar2;
      }
      __s1 = __s1 + -1;
      if (uVar2 == 0) break;
      uVar2 = uVar2 - 1;
    }
  }
  return 0xffffffff;
}
