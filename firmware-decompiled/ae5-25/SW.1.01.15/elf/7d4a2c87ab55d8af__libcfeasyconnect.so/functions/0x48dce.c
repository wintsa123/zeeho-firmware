// 功能：QtPrivate::RefCount::deref：原子引用计数减一，返回减后计数仍非零（0 表示对象应被另处释放）。
// 名称：deref
// 地址：0x48dce
// 组件：libcfeasyconnect.so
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
