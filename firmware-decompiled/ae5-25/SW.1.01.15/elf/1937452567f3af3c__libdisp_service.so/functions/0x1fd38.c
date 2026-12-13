// 功能：析构 IDispControl 对象。
// 名称：~IDispControl
// 地址：0x1fd38
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001fd1a) */
/* WARNING: Removing unreachable block (ram,0x0001fd12) */
/* WARNING: Removing unreachable block (ram,0x0001fd26) */
/* dispctrl::IDispControl::~IDispControl() */

IDispControl * __thiscall dispctrl::IDispControl::~IDispControl(IDispControl *this)

{
  int *in_r1;
  int iVar1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  android::IInterface::~IInterface((IInterface *)this);
  return this;
}
