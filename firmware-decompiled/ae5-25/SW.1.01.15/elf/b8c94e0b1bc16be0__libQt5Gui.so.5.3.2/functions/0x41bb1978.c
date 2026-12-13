// 功能：析构 QIntValidator 对象。
// 名称：~QIntValidator
// 地址：0x41bb1978
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIntValidator::~QIntValidator() */

QIntValidator * __thiscall QIntValidator::~QIntValidator(QIntValidator *this)

{
  ~QIntValidator(this);
  operator_delete(this);
  return this;
}
