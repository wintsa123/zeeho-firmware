// 功能：QBasicAtomicInteger<int>::ref：以独占访问循环对原子整数自增，返回新值是否非零。
// 名称：ref
// 地址：0x69d18
// 组件：libsetupviews.so.1.0.0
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
