// 功能：析构 BpPlfCtrlCallback 对象。
// 名称：~BpPlfCtrlCallback
// 地址：0x1d4b4
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d458) */
/* WARNING: Removing unreachable block (ram,0x0001d446) */
/* WARNING: Removing unreachable block (ram,0x0001d43e) */
/* WARNING: Removing unreachable block (ram,0x0001d450) */
/* WARNING: Removing unreachable block (ram,0x0001d432) */
/* BpPlfCtrlCallback::~BpPlfCtrlCallback() */

BpPlfCtrlCallback * __thiscall BpPlfCtrlCallback::~BpPlfCtrlCallback(BpPlfCtrlCallback *this)

{
  int iVar1;
  int *in_r1;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
  android::BpInterface<spplfctrl::IPlfCtrlCallback>::~BpInterface
            ((BpInterface<spplfctrl::IPlfCtrlCallback> *)this);
  return this;
}
