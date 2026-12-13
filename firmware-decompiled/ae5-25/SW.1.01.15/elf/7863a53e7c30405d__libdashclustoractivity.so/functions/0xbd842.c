// 功能：构造 QColor 对象。
// 名称：QColor
// 地址：0xbd842
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QColor::QColor(char const*) */

QColor * __thiscall QColor::QColor(QColor *this,char *param_1)

{
  size_t sVar1;
  char *local_14 [2];

  sVar1 = 0;
  local_14[0] = param_1;
  if (param_1 != (char *)0x0) {
    sVar1 = strlen(param_1);
  }
  local_14[0] = (char *)QString::fromLatin1_helper(param_1,sVar1);
  ::QColor::setNamedColor((QString *)this);
  QString::~QString((QString *)local_14);
  return this;
}
