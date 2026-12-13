// 功能：析构 TrCommon 对象。
// 名称：~TrCommon
// 地址：0x801d8
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* TrCommon::~TrCommon() */

TrCommon * __thiscall TrCommon::~TrCommon(TrCommon *this)

{
  ~TrCommon(this);
  operator_delete(this);
  return this;
}
