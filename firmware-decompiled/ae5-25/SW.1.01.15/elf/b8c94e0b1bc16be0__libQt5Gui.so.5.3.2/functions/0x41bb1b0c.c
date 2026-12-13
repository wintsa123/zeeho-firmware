// 功能：析构 QDoubleValidator 对象。
// 名称：~QDoubleValidator
// 地址：0x41bb1b0c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDoubleValidator::~QDoubleValidator() */

QDoubleValidator * __thiscall QDoubleValidator::~QDoubleValidator(QDoubleValidator *this)

{
  ~QDoubleValidator(this);
  operator_delete(this);
  return this;
}
