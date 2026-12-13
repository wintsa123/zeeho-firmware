// 功能：析构 BpInterface 对象。
// 名称：~BpInterface
// 地址：0x2e05e
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::BpInterface<android::IServiceManager>::~BpInterface() */

BpInterface<android::IServiceManager> * __thiscall
android::BpInterface<android::IServiceManager>::~BpInterface
          (BpInterface<android::IServiceManager> *this)

{
  ~BpInterface(this);
  operator_delete(this,0x1c);
  return this;
}
