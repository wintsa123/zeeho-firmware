// 功能：实现 compare：检查条件或比较数据并返回判断结果；调用 std::__cxx11::wstring::compare、wmemcmp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：compare
// 地址：0x41d19b2c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::wstring::compare(std::__cxx11::wstring const&) const */

int __thiscall std::__cxx11::wstring::compare(wstring *this,wstring *param_1)

{
  int iVar1;
  uint __n;
  uint uVar2;
  uint uVar3;

  uVar3 = *(uint *)(this + 4);
  uVar2 = *(uint *)(param_1 + 4);
  __n = uVar2;
  if (uVar3 <= uVar2) {
    __n = uVar3;
  }
  if ((__n == 0) || (iVar1 = wmemcmp(*(wchar_t **)this,*(wchar_t **)param_1,__n), iVar1 == 0)) {
    iVar1 = uVar3 - uVar2;
  }
  return iVar1;
}
