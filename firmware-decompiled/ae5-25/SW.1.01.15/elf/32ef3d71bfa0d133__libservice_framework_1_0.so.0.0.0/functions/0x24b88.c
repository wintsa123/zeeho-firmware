// 功能：析构 ServiceDeathRecipient 对象。
// 名称：~ServiceDeathRecipient
// 地址：0x24b88
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceDeathRecipient::~ServiceDeathRecipient() */

ServiceDeathRecipient * __thiscall
accessory::ServiceDeathRecipient::~ServiceDeathRecipient(ServiceDeathRecipient *this)

{
  ~ServiceDeathRecipient(this);
  operator_delete(this,0x10);
  return this;
}
