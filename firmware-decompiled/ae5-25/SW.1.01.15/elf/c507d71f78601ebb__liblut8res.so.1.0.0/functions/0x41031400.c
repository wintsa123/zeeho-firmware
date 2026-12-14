// 功能：Qt 共享数据引用计数递减：计数为 0 直接返回 false，为 -1(永久共享)直接返回 true；否则自旋等待独占访问后减 1，返回递减后计数是否非零。
// 名称：deref
// 地址：0x41031400
// 组件：liblut8res.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::RefCount::deref() */

bool __thiscall QtPrivate::RefCount::deref(RefCount *this)

{
  bool bVar1;
  int iVar2;

  if (*(int *)this == 0) {
    return false;
  }
  if (*(int *)this == -1) {
    return true;
  }
  do {
    ExclusiveAccess(this);
    iVar2 = *(int *)this;
    bVar1 = (bool)hasExclusiveAccess(this);
  } while (!bVar1);
  *(int *)this = iVar2 + -1;
  return iVar2 + -1 != 0;
}
