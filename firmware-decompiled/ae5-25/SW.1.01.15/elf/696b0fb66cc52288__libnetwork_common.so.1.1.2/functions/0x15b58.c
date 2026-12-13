// 功能：析构 NMServiceProtocol 对象。
// 名称：~NMServiceProtocol
// 地址：0x15b58
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015ada) */
/* WARNING: Removing unreachable block (ram,0x00015ae0) */
/* network::NMServiceProtocol::~NMServiceProtocol() */

NMServiceProtocol * __thiscall
network::NMServiceProtocol::~NMServiceProtocol(NMServiceProtocol *this)

{
  int *piVar1;

  *(undefined4 *)this = 0x27c6c;
  *(undefined4 *)(this + 0x10) = 0x27c9c;
  piVar1 = *(int **)(this + 0xc);
  if (piVar1 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar1 + -0xc) + (int)piVar1));
  }
  android::sp<accessory::ServiceItemFactory>::~sp((sp<accessory::ServiceItemFactory> *)(this + 8));
  android::sp<accessory::ServiceNotifyFactory>::~sp
            ((sp<accessory::ServiceNotifyFactory> *)(this + 4));
  *(undefined **)this = &DAT_00027b04;
  *(undefined **)(this + 0x10) = &DAT_00027b34;
  android::RefBase::~RefBase((RefBase *)(this + 0x10));
  return this;
}
