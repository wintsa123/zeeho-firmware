// 功能：对 Qt 共享数据减引用，零直接返回假，静态值 -1 返回真，普通引用通过独占写重试并返回递减后是否非零。
// 名称：deref
// 地址：0x301e2
// 组件：libmcucommodule.so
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
