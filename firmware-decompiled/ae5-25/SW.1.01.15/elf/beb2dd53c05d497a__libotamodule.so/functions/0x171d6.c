// 功能：功能未能确认；可见对 ref 的调用。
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
