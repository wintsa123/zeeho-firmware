// 功能：析构 CfEasyConnectProperty 对象。
// 名称：~CfEasyConnectProperty
// 地址：0x491c8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* CfEasyConnectProperty::~CfEasyConnectProperty() */

CfEasyConnectProperty * __thiscall
CfEasyConnectProperty::~CfEasyConnectProperty(CfEasyConnectProperty *this)

{
  *(undefined ***)this = &PTR__CfEasyConnectProperty_000cb82c;
  spappframework::ActivityProperty::~ActivityProperty((ActivityProperty *)this);
  return this;
}
