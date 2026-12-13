// 功能：RefCount：判断是否为 Shared。
// 名称：isShared
// 地址：0x1654e
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QtPrivate::RefCount::isShared() const */

undefined4 __thiscall QtPrivate::RefCount::isShared(RefCount *this)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = QBasicAtomicInteger<int>::load((QBasicAtomicInteger<int> *)this);
  if ((iVar1 == 1) || (iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}
