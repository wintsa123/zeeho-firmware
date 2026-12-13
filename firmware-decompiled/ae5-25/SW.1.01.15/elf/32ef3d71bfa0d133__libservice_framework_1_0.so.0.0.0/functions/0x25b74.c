// 功能：析构 ServiceDiscovererUtilBinder 对象。
// 名称：~ServiceDiscovererUtilBinder
// 地址：0x25b74
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00025b24) */
/* WARNING: Removing unreachable block (ram,0x00025b12) */
/* WARNING: Removing unreachable block (ram,0x00025b1a) */
/* WARNING: Removing unreachable block (ram,0x00025b08) */
/* accessory::ServiceDiscovererUtilBinder::~ServiceDiscovererUtilBinder() */

ServiceDiscovererUtilBinder * __thiscall
accessory::ServiceDiscovererUtilBinder::~ServiceDiscovererUtilBinder
          (ServiceDiscovererUtilBinder *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
