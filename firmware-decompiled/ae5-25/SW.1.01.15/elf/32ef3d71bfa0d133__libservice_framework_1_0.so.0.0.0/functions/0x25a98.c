// 功能：构造 ServiceDiscovererUtilBinder 对象。
// 名称：ServiceDiscovererUtilBinder
// 地址：0x25a98
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* accessory::ServiceDiscovererUtilBinder::ServiceDiscovererUtilBinder() */

void __thiscall
accessory::ServiceDiscovererUtilBinder::ServiceDiscovererUtilBinder
          (ServiceDiscovererUtilBinder *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return;
}
