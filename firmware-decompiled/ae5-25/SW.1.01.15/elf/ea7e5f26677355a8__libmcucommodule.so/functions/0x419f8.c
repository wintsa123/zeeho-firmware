// 功能：通过独占访问更新原子值，失败时按循环条件重试，操作为 ref。
// 名称：ref
// 地址：0x419f8
// 组件：libmcucommodule.so
// 反编译器：Ghidra 12.2

/* QBasicAtomicInteger<int>::ref() */

bool __thiscall QBasicAtomicInteger<int>::ref(QBasicAtomicInteger<int> *this)

{
  bool bVar1;
  int iVar2;

  do {
    ExclusiveAccess(this);
    iVar2 = *(int *)this;
    bVar1 = (bool)hasExclusiveAccess(this);
  } while (!bVar1);
  *(int *)this = iVar2 + 1;
  return iVar2 + 1 != 0;
}
