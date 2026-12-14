// 功能：QtPrivate::RefCount::deref：非永共享对象的引用计数经原子自旋后自减，计数 0 返回 false、-1 返回 true，否则返回递减后是否非 0。
// 名称：deref
// 地址：0x41fe8afc
// 组件：libcomwidgets.so.1.0.0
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
