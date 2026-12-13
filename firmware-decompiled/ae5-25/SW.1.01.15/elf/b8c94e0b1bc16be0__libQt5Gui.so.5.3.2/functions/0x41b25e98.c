// 功能：析构 QTextBlockUserData 对象。
// 名称：~QTextBlockUserData
// 地址：0x41b25e98
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextBlockUserData::~QTextBlockUserData() */

QTextBlockUserData * __thiscall QTextBlockUserData::~QTextBlockUserData(QTextBlockUserData *this)

{
  ~QTextBlockUserData(this);
  operator_delete(this);
  return this;
}
