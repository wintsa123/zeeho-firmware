// 功能：析构 NMSItemManagerCommon 对象。
// 名称：~NMSItemManagerCommon
// 地址：0x15204
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* network::NMSItemManagerCommon::~NMSItemManagerCommon() */

NMSItemManagerCommon * __thiscall
network::NMSItemManagerCommon::~NMSItemManagerCommon(NMSItemManagerCommon *this)

{
  ~NMSItemManagerCommon(this);
  operator_delete(this,0x58);
  return this;
}
