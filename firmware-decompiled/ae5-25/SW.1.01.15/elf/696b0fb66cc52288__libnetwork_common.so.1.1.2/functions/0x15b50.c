// 功能：析构 NMServiceProtocol 对象。
// 名称：~NMServiceProtocol
// 地址：0x15b50
// 组件：libnetwork_common.so.1.1.2
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00015b3c) */
/* WARNING: Removing unreachable block (ram,0x00015b2a) */
/* WARNING: Removing unreachable block (ram,0x00015b32) */
/* WARNING: Removing unreachable block (ram,0x00015b1e) */
/* network::NMServiceProtocol::~NMServiceProtocol() */

NMServiceProtocol * __thiscall
network::NMServiceProtocol::~NMServiceProtocol(NMServiceProtocol *this)

{
  int *in_r1;
  int iVar1;
  int *piVar2;

  iVar1 = *in_r1;
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[3];
  piVar2 = *(int **)(this + 0xc);
  if (piVar2 != (int *)0x0) {
    android::RefBase::decStrong((void *)(*(int *)(*piVar2 + -0xc) + (int)piVar2));
  }
  android::sp<accessory::ServiceItemFactory>::~sp((sp<accessory::ServiceItemFactory> *)(this + 8));
  android::sp<accessory::ServiceNotifyFactory>::~sp
            ((sp<accessory::ServiceNotifyFactory> *)(this + 4));
  iVar1 = in_r1[1];
  *(int *)this = iVar1;
  *(int *)(this + *(int *)(iVar1 + -0xc)) = in_r1[2];
  return this;
}
