// 功能：析构 QCommonStyle 对象。
// 名称：~QCommonStyle
// 地址：0x4189b0e4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommonStyle::~QCommonStyle() */

QCommonStyle * __thiscall QCommonStyle::~QCommonStyle(QCommonStyle *this)

{
  ~QCommonStyle(this);
  operator_delete(this);
  return this;
}
