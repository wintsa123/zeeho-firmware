// 功能：析构 BpPlfCtrlCallback 对象。
// 名称：~BpPlfCtrlCallback
// 地址：0x1d46c
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001d416) */
/* WARNING: Removing unreachable block (ram,0x0001d410) */
/* WARNING: Removing unreachable block (ram,0x0001d420) */
/* BpPlfCtrlCallback::~BpPlfCtrlCallback() */

BpPlfCtrlCallback * __thiscall BpPlfCtrlCallback::~BpPlfCtrlCallback(BpPlfCtrlCallback *this)

{
  *(undefined4 *)this = 0x35df0;
  *(undefined4 *)(this + 0x14) = 0x35e44;
  *(undefined4 *)(this + 4) = 0x35e14;
  android::BpInterface<spplfctrl::IPlfCtrlCallback>::~BpInterface
            ((BpInterface<spplfctrl::IPlfCtrlCallback> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x14));
  return this;
}
