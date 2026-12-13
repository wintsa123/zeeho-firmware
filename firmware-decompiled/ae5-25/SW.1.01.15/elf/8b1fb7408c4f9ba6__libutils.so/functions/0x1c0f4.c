// 功能：功能未能确认；可见对 elapsedTime 的调用。
// 名称：lap
// 地址：0x1c0f4
// 组件：libutils.so
// 反编译器：Ghidra 12.2

/* android::StopWatch::lap() */

longlong __thiscall android::StopWatch::lap(StopWatch *this)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;

  lVar3 = elapsedTime(this);
  iVar2 = *(int *)(this + 0x98);
  if (iVar2 < 8) {
    *(longlong *)(this + iVar2 * 0x10 + 0x18) = lVar3;
    lVar1 = lVar3;
    if (iVar2 != 0) {
      lVar1 = lVar3 - *(longlong *)(this + iVar2 * 0x10 + 8);
    }
    *(longlong *)(this + iVar2 * 0x10 + 0x20) = lVar1;
    *(int *)(this + 0x98) = iVar2 + 1;
  }
  else {
    lVar3 = 0;
  }
  return lVar3;
}
