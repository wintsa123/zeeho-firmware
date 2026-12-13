// 功能：QDistanceField：判断是否为 Null。
// 名称：isNull
// 地址：0x41b50bb0
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDistanceField::isNull() const */

bool __thiscall QDistanceField::isNull(QDistanceField *this)

{
  return *(int *)(*(int *)this + 0x14) == 0;
}
