// 功能：实现 operator+=：处理相关业务逻辑；调用 std::wstring::TEMPNAMEPLACEHOLDERVALUE、DataMemoryBarrier、reserve，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator+=
// 地址：0x41ccf420
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::TEMPNAMEPLACEHOLDERVALUE(wchar_t) */

wstring * __thiscall std::wstring::operator+=(wstring *this,wchar_t param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = *(int *)this;
  uVar2 = *(int *)(iVar1 + -0xc) + 1;
  if ((*(uint *)(iVar1 + -8) < uVar2) || (DataMemoryBarrier(0x1b), 0 < *(int *)(iVar1 + -4))) {
    reserve(this,uVar2);
  }
  iVar1 = *(int *)this;
  *(wchar_t *)(iVar1 + *(int *)(iVar1 + -0xc) * 4) = param_1;
  if (iVar1 != 0x41d6af30) {
    *(uint *)(iVar1 + -0xc) = uVar2;
    *(undefined4 *)(iVar1 + -4) = 0;
    *(undefined4 *)(iVar1 + uVar2 * 4) = 0;
  }
  return this;
}
