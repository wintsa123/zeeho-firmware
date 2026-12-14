// 功能：实现 assign：设置、写入或发送数据；调用 std::__cxx11::wstring::assign、wmemcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：assign
// 地址：0x28cc00
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::assign(std::__cxx11::wstring&&) */

wstring * __thiscall std::__cxx11::wstring::assign(wstring *this,wstring *param_1)

{
  wstring *__s2;
  size_t __n;
  undefined4 uVar1;
  int iVar2;
  wstring *__s1;
  undefined4 uVar3;

  __s2 = param_1 + 8;
  __s1 = *(wstring **)this;
  __n = *(size_t *)(param_1 + 4);
  if (*(wstring **)param_1 == __s2) {
    iVar2 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *(undefined4 *)__s1 = *(undefined4 *)(param_1 + 8);
        iVar2 = *(int *)(param_1 + 4);
      }
      else {
        wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,__n);
        iVar2 = *(int *)(param_1 + 4);
        __s1 = *(wstring **)this;
        __s2 = *(wstring **)param_1;
      }
    }
    *(int *)(this + 4) = iVar2;
    *(undefined4 *)(__s1 + iVar2 * 4) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)__s2 = 0;
    return this;
  }
  uVar3 = *(undefined4 *)(param_1 + 8);
  *(wstring **)this = *(wstring **)param_1;
  *(size_t *)(this + 4) = __n;
  if (__s1 == this + 8) {
    *(undefined4 *)(this + 8) = uVar3;
  }
  else {
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = uVar3;
    if (__s1 != (wstring *)0x0) {
      *(undefined4 *)(param_1 + 8) = uVar1;
      *(wstring **)param_1 = __s1;
      *(undefined4 *)(param_1 + 4) = 0;
      *(undefined4 *)__s1 = 0;
      return this;
    }
  }
  *(wstring **)param_1 = __s2;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)__s2 = 0;
  return this;
}
