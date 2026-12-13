// 功能：wstring：调整元素数量。
// 名称：resize
// 地址：0x28cdd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::resize(unsigned int, wchar_t) */

void std::__cxx11::wstring::resize(uint param_1,wchar_t param_2)

{
  uint uVar1;
  wchar_t in_r2;
  int *in_r3;
  wchar_t wVar2;

  wVar2 = *(wchar_t *)(param_1 + 4);
  if ((uint)wVar2 < (uint)param_2) {
    _M_replace_aux((wstring *)param_1,wVar2,0,param_2 - wVar2,in_r2);
    return;
  }
  uVar1 = param_1;
  if ((uint)param_2 < (uint)wVar2) {
    uVar1 = 0;
    in_r3 = (int *)param_1;
  }
  if ((uint)param_2 < (uint)wVar2) {
    in_r3[1] = param_2;
    *(uint *)(*in_r3 + param_2 * 4) = uVar1;
  }
  return;
}
