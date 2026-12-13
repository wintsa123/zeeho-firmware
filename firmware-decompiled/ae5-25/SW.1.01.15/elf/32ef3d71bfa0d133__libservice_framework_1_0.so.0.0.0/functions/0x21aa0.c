// 功能：构造 ServiceDiscoverer 对象。
// 名称：ServiceDiscoverer
// 地址：0x21aa0
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceDiscoverer::ServiceDiscoverer() */

ServiceDiscoverer * __thiscall
accessory::ServiceDiscoverer::ServiceDiscoverer(ServiceDiscoverer *this)

{
  int *in_r1;
  int iVar1;
  int *local_14;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[1];
  *(undefined4 *)(this + 4) = 0;
  local_14 = in_r1;
  ServiceDiscovererFactory::create((ServiceDiscovererFactory *)&local_14);
  FUN_00021924(this + 4,local_14);
  android::sp<accessory::ServiceDiscovererBase>::~sp
            ((sp<accessory::ServiceDiscovererBase> *)&local_14);
  return this;
}
