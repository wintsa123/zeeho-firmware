// 功能：功能未能确认；可见对 detach_helper 的调用。
// 名称：detach
// 地址：0xbab6c
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QList<QPoint>::detach() */

void __thiscall QList<QPoint>::detach(QList<QPoint> *this)

{
  if (**(uint **)this < 2) {
    return;
  }
  detach_helper((int)this);
  return;
}
