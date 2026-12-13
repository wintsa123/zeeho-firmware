// 功能：析构 QObjectUserData 对象。
// 名称：~QObjectUserData
// 地址：0x415a9c6c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectUserData::~QObjectUserData() */

QObjectUserData * __thiscall QObjectUserData::~QObjectUserData(QObjectUserData *this)

{
  ~QObjectUserData(this);
  operator_delete(this);
  return this;
}
