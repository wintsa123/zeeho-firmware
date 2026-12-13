// 功能：QScopedPointer：提供指针式成员访问。
// 名称：operator->
// 地址：0x162c0
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QScopedPointer<QObjectData, QScopedPointerDeleter<QObjectData> >::TEMPNAMEPLACEHOLDERVALUE()
   const */

undefined4 __thiscall
QScopedPointer<QObjectData,QScopedPointerDeleter<QObjectData>>::operator->
          (QScopedPointer<QObjectData,QScopedPointerDeleter<QObjectData>> *this)

{
  if (*(int *)this == 0) {
    qt_assert("d","../../../sdk/qt/include/QtCore/qscopedpointer.h",0x78);
  }
  qt_noop();
  return *(undefined4 *)this;
}
