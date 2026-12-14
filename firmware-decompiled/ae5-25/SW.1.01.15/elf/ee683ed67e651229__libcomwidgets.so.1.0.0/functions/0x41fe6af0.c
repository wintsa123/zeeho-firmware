// 功能：QtPrivate::RefCount::ref：非永共享对象的引用计数经原子自旋后自增，计数 0 返回 false、-1（永共享）直接返回 true。
// 名称：ref
// 地址：0x41fe6af0
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* QtPrivate::RefCount::ref() */

undefined4 __thiscall QtPrivate::RefCount::ref(RefCount *this)

{
  bool bVar1;

  if (*(int *)this == 0) {
    return 0;
  }
  if (*(int *)this != -1) {
    do {
      ExclusiveAccess(this);
      bVar1 = (bool)hasExclusiveAccess(this);
    } while (!bVar1);
    *(int *)this = *(int *)this + 1;
  }
  return 1;
}
