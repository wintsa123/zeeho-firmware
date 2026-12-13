// 功能：析构 ServiceReply 对象。
// 名称：~ServiceReply
// 地址：0x17390
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* accessory::ServiceReply::~ServiceReply() */

ServiceReply * __thiscall accessory::ServiceReply::~ServiceReply(ServiceReply *this)

{
  ~ServiceReply(this);
  operator_delete(this,0xc);
  return this;
}
