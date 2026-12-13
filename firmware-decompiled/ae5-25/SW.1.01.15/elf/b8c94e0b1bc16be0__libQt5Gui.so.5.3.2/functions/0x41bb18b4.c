// 功能：析构 QValidator 对象。
// 名称：~QValidator
// 地址：0x41bb18b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QValidator::~QValidator() */

QValidator * __thiscall QValidator::~QValidator(QValidator *this)

{
  ~QValidator(this);
  operator_delete(this);
  return this;
}
