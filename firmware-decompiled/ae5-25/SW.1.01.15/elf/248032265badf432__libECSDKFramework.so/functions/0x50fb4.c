// 功能：析构 ECBadVarCast 对象。
// 名称：~ECBadVarCast
// 地址：0x50fb4
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* ECBadVarCast::~ECBadVarCast() */

ECBadVarCast * __thiscall ECBadVarCast::~ECBadVarCast(ECBadVarCast *this)

{
  *(undefined ***)this = &PTR__ECBadVarCast_000a1ae0;
  std::bad_cast::~bad_cast((bad_cast *)this);
  operator_delete(this);
  return this;
}
