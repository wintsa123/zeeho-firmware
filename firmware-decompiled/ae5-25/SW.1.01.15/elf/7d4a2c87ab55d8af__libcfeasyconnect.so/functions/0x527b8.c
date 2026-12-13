// 功能：析构 OtaRegistrationGuidance 对象。
// 名称：~OtaRegistrationGuidance
// 地址：0x527b8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* OtaRegistrationGuidance::~OtaRegistrationGuidance() */

OtaRegistrationGuidance * __thiscall
OtaRegistrationGuidance::~OtaRegistrationGuidance(OtaRegistrationGuidance *this)

{
  ~OtaRegistrationGuidance(this);
  operator_delete(this);
  return this;
}
