// 功能：构造 ServiceNotify 对象。
// 名称：ServiceNotify
// 地址：0x155b0
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* accessory::ServiceNotify::ServiceNotify() */

ServiceNotify * __thiscall accessory::ServiceNotify::ServiceNotify(ServiceNotify *this)

{
  int *in_r1;
  int iVar1;
  int iVar2;

  SerializationBase::SerializationBase((SerializationBase *)this);
  iVar2 = *in_r1;
  iVar1 = in_r1[3];
  *(int *)this = iVar2;
  *(int *)(this + *(int *)(iVar2 + -0xc)) = iVar1;
  return this;
}
