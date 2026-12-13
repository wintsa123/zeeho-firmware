// 功能：析构 QRubberBand 对象。
// 名称：~QRubberBand
// 地址：0x418f168a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QRubberBand::~QRubberBand() */

QRubberBand * __thiscall QRubberBand::~QRubberBand(QRubberBand *this)

{
  ~QRubberBand(this);
  operator_delete(this);
  return this;
}
