// 功能：析构 SetupGnUserUpdateAuto 对象。
// 名称：~SetupGnUserUpdateAuto
// 地址：0x6e328
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdateAuto::~SetupGnUserUpdateAuto() */

SetupGnUserUpdateAuto * __thiscall
SetupGnUserUpdateAuto::~SetupGnUserUpdateAuto(SetupGnUserUpdateAuto *this)

{
  ~SetupGnUserUpdateAuto(this);
  operator_delete(this,0x18);
  return this;
}
