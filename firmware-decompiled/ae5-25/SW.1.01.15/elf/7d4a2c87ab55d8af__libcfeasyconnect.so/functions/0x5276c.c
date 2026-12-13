// 功能：析构 OtaRegistrationGuidance 对象。
// 名称：~OtaRegistrationGuidance
// 地址：0x5276c
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* OtaRegistrationGuidance::~OtaRegistrationGuidance() */

OtaRegistrationGuidance * __thiscall
OtaRegistrationGuidance::~OtaRegistrationGuidance(OtaRegistrationGuidance *this)

{
  *(undefined ***)this = &PTR_metaObject_000cdf00;
  *(undefined ***)(this + 8) = &PTR__OtaRegistrationGuidance_000cdfd0;
  std::__cxx11::string::_M_dispose();
  QFont::~QFont((QFont *)(this + 0x24));
  if (*(int *)(this + 0x20) != 0) {
    FUN_00052746();
  }
  QWidget::~QWidget((QWidget *)this);
  return this;
}
