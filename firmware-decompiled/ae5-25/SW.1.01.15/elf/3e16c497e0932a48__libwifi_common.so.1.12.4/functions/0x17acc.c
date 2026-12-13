// 功能：析构 WMServiceProtocol 对象。
// 名称：~WMServiceProtocol
// 地址：0x17acc
// 组件：libwifi_common.so.1.12.4
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017a4e) */
/* WARNING: Removing unreachable block (ram,0x00017a54) */
/* network::WMServiceProtocol::~WMServiceProtocol() */

WMServiceProtocol * __thiscall
network::WMServiceProtocol::~WMServiceProtocol(WMServiceProtocol *this)

{
  int *piVar1;

  *(undefined4 *)this = 0x29c5c;
  *(undefined4 *)(this + 0x10) = 0x29c8c;
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  android::sp<accessory::ServiceItemFactory>::~sp((sp<accessory::ServiceItemFactory> *)(this + 8));
  android::sp<accessory::ServiceNotifyFactory>::~sp
            ((sp<accessory::ServiceNotifyFactory> *)(this + 4));
  *(undefined **)this = &DAT_00029af4;
  *(undefined **)(this + 0x10) = &DAT_00029b24;
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return this;
}
