// 功能：增加 Qt 引用计数：计数为 0（静态数据）时不递增并返回 0，计数为 -1（永久共享）时返回 1，否则原子递增并返回 1。
// 名称：ref
// 地址：0x171d6
// 组件：libotamodule.so
// 反编译器：Ghidra 12.2

/* QtPrivate::RefCount::ref() */

undefined4 __thiscall QtPrivate::RefCount::ref(RefCount *this)

{
  undefined4 uVar1;

  if (*(int *)this == 0) {
    uVar1 = 0;
  }
  else {
    if (*(int *)this != -1) {
      QBasicAtomicInteger<int>::ref((QBasicAtomicInteger<int> *)this);
    }
    uVar1 = 1;
  }
  return uVar1;
}
