// 功能：功能未能确认；可见对 loopCount 的调用。
// 名称：totalDuration
// 地址：0x414d4460
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QAbstractAnimation::totalDuration() const */

int __thiscall QAbstractAnimation::totalDuration(QAbstractAnimation *this)

{
  int iVar1;
  int iVar2;

  iVar1 = (**(code **)(*(int *)this + 0x30))();
  if (0 < iVar1) {
    iVar2 = loopCount(this);
    if (iVar2 < 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = iVar2 * iVar1;
    }
  }
  return iVar1;
}
