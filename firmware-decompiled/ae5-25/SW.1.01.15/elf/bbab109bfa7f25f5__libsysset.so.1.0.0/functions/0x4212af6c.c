// 功能：Qt 共享数据引用计数递增：计数为 0 表示不可引用直接返回 0，为 -1(永久共享)时不再加计数只返回 1，否则自旋等待独占访问后加 1 并返回 1。
// 名称：ref
// 地址：0x4212af6c
// 组件：libsysset.so.1.0.0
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
