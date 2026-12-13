// 功能：功能未能确认；可见对 wmemmove 的调用。
// 名称：_M_erase
// 地址：0x28c818
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_erase(unsigned int, unsigned int) */

void __thiscall std::__cxx11::wstring::_M_erase(wstring *this,uint param_1,uint param_2)

{
  size_t __n;
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(this + 4);
  iVar2 = *(int *)this;
  __n = (iVar1 - param_1) - param_2;
  if (iVar1 - param_1 != param_2 && param_2 != 0) {
    if (__n == 1) {
      *(undefined4 *)(iVar2 + param_1 * 4) = *(undefined4 *)(iVar2 + (param_1 + param_2) * 4);
      iVar1 = *(int *)(this + 4);
    }
    else {
      wmemmove((wchar_t *)(iVar2 + param_1 * 4),(wchar_t *)(iVar2 + (param_1 + param_2) * 4),__n);
      iVar2 = *(int *)this;
      iVar1 = *(int *)(this + 4);
    }
  }
  *(uint *)(this + 4) = iVar1 - param_2;
  *(undefined4 *)(iVar2 + (iVar1 - param_2) * 4) = 0;
  return;
}
