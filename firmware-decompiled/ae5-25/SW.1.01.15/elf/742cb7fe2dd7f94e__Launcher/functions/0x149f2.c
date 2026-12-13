// 功能：功能未能确认；可见对 load、deref 的调用。
// 名称：deref
// 地址：0x149f2
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QtPrivate::RefCount::deref() */

undefined4 __thiscall QtPrivate::RefCount::deref(RefCount *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QBasicAtomicInteger<int>::load((QBasicAtomicInteger<int> *)this);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else if (iVar1 == -1) {
    uVar2 = 1;
  }
  else {
    uVar2 = QBasicAtomicInteger<int>::deref((QBasicAtomicInteger<int> *)this);
  }
  return uVar2;
}
