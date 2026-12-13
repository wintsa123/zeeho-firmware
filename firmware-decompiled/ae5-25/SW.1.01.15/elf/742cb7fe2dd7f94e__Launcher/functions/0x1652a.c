// 功能：RefCount：判断是否为 Sharable。
// 名称：isSharable
// 地址：0x1652a
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QtPrivate::RefCount::isSharable() const */

bool __thiscall QtPrivate::RefCount::isSharable(RefCount *this)

{
  int iVar1;

  iVar1 = QBasicAtomicInteger<int>::load((QBasicAtomicInteger<int> *)this);
  return iVar1 != 0;
}
