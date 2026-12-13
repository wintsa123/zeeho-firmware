// 功能：析构 QMimeData 对象。
// 名称：~QMimeData
// 地址：0x415a8b58
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMimeData::~QMimeData() */

QMimeData * __thiscall QMimeData::~QMimeData(QMimeData *this)

{
  ~QMimeData(this);
  operator_delete(this);
  return this;
}
