// 功能：实现 xsgetn：处理相关业务逻辑；调用 std::wstreambuf::xsgetn、wmemcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xsgetn
// 地址：0x28a8cc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::xsgetn(wchar_t*, int) */

int __thiscall std::wstreambuf::xsgetn(wstreambuf *this,wchar_t *param_1,int param_2)

{
  int iVar1;
  wchar_t wVar2;
  wchar_t *__s2;
  code *pcVar3;
  size_t __n;
  int iVar4;

  if (param_2 < 1) {
    return 0;
  }
  iVar4 = 0;
  do {
    __s2 = *(wchar_t **)(this + 8);
    if (*(wchar_t **)(this + 0xc) != __s2) {
      __n = (int)*(wchar_t **)(this + 0xc) - (int)__s2 >> 2;
      if (param_2 - iVar4 <= (int)__n) {
        __n = param_2 - iVar4;
      }
      if (__n != 0) {
        wmemcpy(param_1,__s2,__n);
        __s2 = *(wchar_t **)(this + 8);
      }
      iVar4 = iVar4 + __n;
      *(wchar_t **)(this + 8) = __s2 + __n;
      if (param_2 <= iVar4) {
        return iVar4;
      }
      param_1 = param_1 + __n;
    }
    pcVar3 = *(code **)(*(int *)this + 0x28);
    if (pcVar3 == uflow) {
      pcVar3 = *(code **)(*(int *)this + 0x24);
      if (pcVar3 == underflow) {
        return iVar4;
      }
      iVar1 = (*pcVar3)(this);
      if (iVar1 == -1) {
        return iVar4;
      }
      wVar2 = **(wchar_t **)(this + 8);
      *(wchar_t **)(this + 8) = *(wchar_t **)(this + 8) + 1;
    }
    else {
      wVar2 = (*pcVar3)(this);
    }
    if (wVar2 == L'\xffffffff') {
      return iVar4;
    }
    iVar4 = iVar4 + 1;
    *param_1 = wVar2;
    param_1 = param_1 + 1;
  } while (iVar4 < param_2);
  return iVar4;
}
