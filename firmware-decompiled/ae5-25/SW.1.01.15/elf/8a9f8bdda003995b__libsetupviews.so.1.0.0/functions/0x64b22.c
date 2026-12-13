// 功能：功能未能确认。
// 名称：deref
// 地址：0x64b22
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::RefCount::deref() */

bool __thiscall QtPrivate::RefCount::deref(RefCount *this)

{
  bool bVar1;

  if (*(int *)this == 0) {
    return false;
  }
  if (*(int *)this == -1) {
    return true;
  }
  bVar1 = QBasicAtomicOps<4>::deref<int>((int *)this);
  return bVar1;
}
