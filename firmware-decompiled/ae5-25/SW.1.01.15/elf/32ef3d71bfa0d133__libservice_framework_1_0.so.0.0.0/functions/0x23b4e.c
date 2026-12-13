// 功能：析构 MultiProcessNotifierDeathRecipient 对象。
// 名称：~MultiProcessNotifierDeathRecipient
// 地址：0x23b4e
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::MultiProcessNotifierDeathRecipient::~MultiProcessNotifierDeathRecipient() */

MultiProcessNotifierDeathRecipient * __thiscall
accessory::MultiProcessNotifierDeathRecipient::~MultiProcessNotifierDeathRecipient
          (MultiProcessNotifierDeathRecipient *this)

{
  ~MultiProcessNotifierDeathRecipient(this);
  operator_delete(this,0x14);
  return this;
}
