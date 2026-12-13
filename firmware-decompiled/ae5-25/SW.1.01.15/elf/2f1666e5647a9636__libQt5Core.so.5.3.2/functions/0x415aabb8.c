// 功能：析构 QObjectData 对象。
// 名称：~QObjectData
// 地址：0x415aabb8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectData::~QObjectData() */

QObjectData * __thiscall QObjectData::~QObjectData(QObjectData *this)

{
  ~QObjectData(this);
  operator_delete(this);
  return this;
}
