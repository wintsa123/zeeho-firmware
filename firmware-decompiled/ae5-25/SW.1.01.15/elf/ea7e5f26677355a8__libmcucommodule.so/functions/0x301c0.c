// 功能：尝试获取 Qt 共享引用，计数为零时失败，-1 时直接成功，其余计数用独占访问循环原子加一并返回真。
// 名称：ref
// 地址：0x301c0
// 组件：libmcucommodule.so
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
