// 功能：wstring：在末尾添加元素。
// 名称：push_back
// 地址：0x41ccf3c8
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::push_back(wchar_t) */

void __thiscall std::wstring::push_back(wstring *this,wchar_t param_1)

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
  return;
}
