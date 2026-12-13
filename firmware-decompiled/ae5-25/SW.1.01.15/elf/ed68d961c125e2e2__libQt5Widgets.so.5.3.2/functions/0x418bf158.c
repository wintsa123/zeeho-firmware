// 功能：析构 QButtonGroup 对象。
// 名称：~QButtonGroup
// 地址：0x418bf158
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QButtonGroup::~QButtonGroup() */

QButtonGroup * __thiscall QButtonGroup::~QButtonGroup(QButtonGroup *this)

{
  ~QButtonGroup(this);
  operator_delete(this);
  return this;
}
