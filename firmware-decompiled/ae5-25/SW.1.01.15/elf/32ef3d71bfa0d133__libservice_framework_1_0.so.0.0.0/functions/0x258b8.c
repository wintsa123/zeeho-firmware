// 功能：析构 ServiceNotifyListenerUtilBinder 对象。
// 名称：~ServiceNotifyListenerUtilBinder
// 地址：0x258b8
// 组件：libservice_framework_1_0.so.0.0.0
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0002586a) */
/* WARNING: Removing unreachable block (ram,0x00025858) */
/* WARNING: Removing unreachable block (ram,0x00025860) */
/* WARNING: Removing unreachable block (ram,0x0002584c) */
/* accessory::ServiceNotifyListenerUtilBinder::~ServiceNotifyListenerUtilBinder() */

ServiceNotifyListenerUtilBinder * __thiscall
accessory::ServiceNotifyListenerUtilBinder::~ServiceNotifyListenerUtilBinder
          (ServiceNotifyListenerUtilBinder *this)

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
