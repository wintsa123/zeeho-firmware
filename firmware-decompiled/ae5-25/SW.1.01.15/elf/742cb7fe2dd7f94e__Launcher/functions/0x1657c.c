// 功能：返回 QArrayData 的数据区指针，并在调试构建中检查 offset 的合法性。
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
