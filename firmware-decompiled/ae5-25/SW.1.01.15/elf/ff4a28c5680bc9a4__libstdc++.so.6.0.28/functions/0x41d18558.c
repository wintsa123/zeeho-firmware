// 功能：实现 _M_assign：设置、写入或发送数据；调用 std::__cxx11::wstring::_M_assign、_M_create、operator_delete、wmemcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：_M_assign
// 地址：0x41d18558
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::_M_assign(std::__cxx11::wstring const&) */

void __thiscall std::__cxx11::wstring::_M_assign(wstring *this,wstring *param_1)

{
  uint uVar1;
  uint __n;
  wstring *__s1;
  uint local_1c;

  if (this == param_1) {
    return;
  }
  __s1 = *(wstring **)this;
  __n = *(uint *)(param_1 + 4);
  if (this + 8 == __s1) {
    uVar1 = 3;
  }
  else {
    uVar1 = *(uint *)(this + 8);
  }
  if (uVar1 < __n) {
    local_1c = __n;
    __s1 = (wstring *)_M_create(this,&local_1c,uVar1);
    if (this + 8 != *(wstring **)this) {
      operator_delete(*(wstring **)this);
    }
    *(wstring **)this = __s1;
    *(uint *)(this + 8) = local_1c;
  }
  if (__n != 0) {
    if (__n == 1) {
      *(wchar_t *)__s1 = **(wchar_t **)param_1;
    }
    else {
      wmemcpy((wchar_t *)__s1,*(wchar_t **)param_1,__n);
      __s1 = *(wstring **)this;
    }
  }
  *(uint *)(this + 4) = __n;
  *(undefined4 *)(__s1 + __n * 4) = 0;
  return;
}
