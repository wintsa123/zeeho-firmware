// 功能：析构 SetupBongiovi 对象。
// 名称：~SetupBongiovi
// 地址：0x9c13c
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupBongiovi::~SetupBongiovi() */

SetupBongiovi * __thiscall SetupBongiovi::~SetupBongiovi(SetupBongiovi *this)

{
  ~SetupBongiovi(this);
  operator_delete(this,0x50);
  return this;
}
