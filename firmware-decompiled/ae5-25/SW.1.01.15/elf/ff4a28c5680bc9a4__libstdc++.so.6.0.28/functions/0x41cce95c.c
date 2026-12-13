// 功能：wstring：返回尾后迭代器。
// 名称：end
// 地址：0x41cce95c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstring::end() */

int __thiscall std::wstring::end(wstring *this)

{
  int iVar1;

  iVar1 = *(int *)this;
  if (*(int *)(iVar1 + -4) < 0) {
    return iVar1 + *(int *)(iVar1 + -0xc) * 4;
  }
  _M_leak_hard(this);
  return *(int *)this + *(int *)(*(int *)this + -0xc) * 4;
}
