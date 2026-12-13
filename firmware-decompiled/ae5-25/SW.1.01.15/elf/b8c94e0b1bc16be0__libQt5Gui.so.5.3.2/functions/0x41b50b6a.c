// 功能：析构 QDistanceFieldData 对象。
// 名称：~QDistanceFieldData
// 地址：0x41b50b6a
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceFieldData::~QDistanceFieldData() */

QDistanceFieldData * __thiscall QDistanceFieldData::~QDistanceFieldData(QDistanceFieldData *this)

{
  free(*(void **)(this + 0x14));
  return this;
}
