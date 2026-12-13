// 功能：功能未能确认；可见对 qt_assert、qt_noop 的调用。
// 名称：data
// 地址：0x1657c
// 组件：Launcher
// 反编译器：Ghidra 12.2

/* QArrayData::data() */

QArrayData * __thiscall QArrayData::data(QArrayData *this)

{
  if (((*(int *)(this + 4) != 0) && (-1 < *(int *)(this + 0xc))) && (*(uint *)(this + 0xc) < 0x10))
  {
    qt_assert("size == 0 || offset < 0 || size_t(offset) >= sizeof(QArrayData)",
              "../../../sdk/qt/include/QtCore/qarraydata.h",0x3d);
  }
  qt_noop();
  return this + *(int *)(this + 0xc);
}
