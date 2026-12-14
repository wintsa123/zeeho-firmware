// 功能：实现 assign：设置、写入或发送数据；调用 std::__cxx11::wstring::assign、wmemcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：assign
// 地址：0x41d18a6c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::assign(std::__cxx11::wstring&&) */

wstring * __thiscall std::__cxx11::wstring::assign(wstring *this,wstring *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  size_t __n;
  int iVar3;
  wstring *__s2;
  wstring *__s1;

  __s2 = param_1 + 8;
  __s1 = *(wstring **)this;
  if (*(wstring **)param_1 == __s2) {
    __n = *(size_t *)(param_1 + 4);
    iVar3 = 0;
    if (__n != 0) {
      if (__n == 1) {
        *(undefined4 *)__s1 = *(undefined4 *)(param_1 + 8);
        iVar3 = *(int *)(param_1 + 4);
      }
      else {
        wmemcpy((wchar_t *)__s1,(wchar_t *)__s2,__n);
        iVar3 = *(int *)(param_1 + 4);
        __s1 = *(wstring **)this;
        __s2 = *(wstring **)param_1;
      }
    }
    *(int *)(this + 4) = iVar3;
    *(undefined4 *)(__s1 + iVar3 * 4) = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    *(undefined4 *)__s2 = 0;
    return this;
  }
  uVar1 = *(undefined4 *)(param_1 + 4);
  uVar2 = *(undefined4 *)(param_1 + 8);
  *(wstring **)this = *(wstring **)param_1;
  *(undefined4 *)(this + 4) = uVar1;
  if (__s1 == this + 8) {
    *(undefined4 *)(this + 8) = uVar2;
  }
  else {
    uVar1 = *(undefined4 *)(this + 8);
    *(undefined4 *)(this + 8) = uVar2;
    if (__s1 != (wstring *)0x0) {
      *(wstring **)param_1 = __s1;
      *(undefined4 *)(param_1 + 8) = uVar1;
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
