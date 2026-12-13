// 功能：析构 SetupGnUserUpdateNvm 对象。
// 名称：~SetupGnUserUpdateNvm
// 地址：0x6e2f4
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupGnUserUpdateNvm::~SetupGnUserUpdateNvm() */

SetupGnUserUpdateNvm * __thiscall
SetupGnUserUpdateNvm::~SetupGnUserUpdateNvm(SetupGnUserUpdateNvm *this)

{
  ~SetupGnUserUpdateNvm(this);
  operator_delete(this,0x18);
  return this;
}
