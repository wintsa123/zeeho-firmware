// 功能：实现 xsputn：处理相关业务逻辑；调用 std::wstreambuf::xsputn、wmemcpy，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xsputn
// 地址：0x28a7e0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::wstreambuf::xsputn(wchar_t const*, int) */

int std::wstreambuf::xsputn(wchar_t *param_1,int param_2)

{
  wchar_t *__s1;
  int iVar1;
  int in_r2;
  size_t __n;
  int iVar2;

  if (in_r2 < 1) {
    return 0;
  }
  iVar2 = 0;
  while( true ) {
    __s1 = (wchar_t *)param_1[5];
    __n = (int)param_1[6] - (int)__s1 >> 2;
    if ((wchar_t *)param_1[6] != __s1) {
      if (in_r2 - iVar2 <= (int)__n) {
        __n = in_r2 - iVar2;
      }
      iVar2 = iVar2 + __n;
      if (__n != 0) {
        wmemcpy(__s1,(wchar_t *)param_2,__n);
        __s1 = (wchar_t *)param_1[5];
      }
      param_1[5] = (wchar_t)(__s1 + __n);
      if (in_r2 <= iVar2) {
        return iVar2;
      }
      param_2 = param_2 + __n * 4;
    }
    if (*(code **)(*param_1 + L'4') == overflow) {
      return iVar2;
    }
    iVar1 = (**(code **)(*param_1 + L'4'))(param_1,*(wchar_t *)param_2);
    param_2 = param_2 + 4;
    if (iVar1 == -1) break;
    iVar2 = iVar2 + 1;
    if (in_r2 <= iVar2) {
      return iVar2;
    }
  }
  return iVar2;
}
