// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：ref
// 地址：0x17cb2
// 组件：libqtaudio_magicsound.so.1.0.0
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
