// 功能：析构 QCommandLinkButton 对象。
// 名称：~QCommandLinkButton
// 地址：0x418ce436
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCommandLinkButton::~QCommandLinkButton() */

QCommandLinkButton * __thiscall QCommandLinkButton::~QCommandLinkButton(QCommandLinkButton *this)

{
  ~QCommandLinkButton(this);
  operator_delete(this);
  return this;
}
