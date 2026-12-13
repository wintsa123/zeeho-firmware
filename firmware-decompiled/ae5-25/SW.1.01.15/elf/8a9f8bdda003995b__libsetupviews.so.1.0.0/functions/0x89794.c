// 功能：析构 SetupPassWord 对象。
// 名称：~SetupPassWord
// 地址：0x89794
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupPassWord::~SetupPassWord() */

SetupPassWord * __thiscall SetupPassWord::~SetupPassWord(SetupPassWord *this)

{
  ~SetupPassWord(this);
  operator_delete(this,0x34);
  return this;
}
