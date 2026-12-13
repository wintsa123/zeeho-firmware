// 功能：析构 BpVideoIn 对象。
// 名称：~BpVideoIn
// 地址：0x1afd4
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001af06) */
/* WARNING: Removing unreachable block (ram,0x0001af00) */
/* WARNING: Removing unreachable block (ram,0x0001af10) */
/* videoin::BpVideoIn::~BpVideoIn() */

BpVideoIn * __thiscall videoin::BpVideoIn::~BpVideoIn(BpVideoIn *this)

{
  void *pvVar1;
  uchar *puVar2;
  int iVar3;

  *(undefined4 *)this = 0x2f5d0;
  *(undefined4 *)(this + 0x48) = 0x2f698;
  *(undefined4 *)(this + 4) = 0x2f668;
  if (*(int *)(this + 0x20) != 0) {
    for (iVar3 = 0; pvVar1 = *(void **)(this + 0x20), iVar3 < *(int *)(this + 0x14);
        iVar3 = iVar3 + 1) {
      puVar2 = *(uchar **)((int)pvVar1 + iVar3 * 4);
      if (puVar2 != (uchar *)0x0) {
        free_va(this,*(uint *)(*(int *)(this + 0x18) + iVar3 * 4),puVar2,*(int *)(this + 0x28));
      }
    }
    if (pvVar1 != (void *)0x0) {
      operator_delete__(pvVar1);
    }
  }
  if (*(int *)(this + 0x24) != 0) {
    for (iVar3 = 0; pvVar1 = *(void **)(this + 0x24), iVar3 < *(int *)(this + 0x14);
        iVar3 = iVar3 + 1) {
      puVar2 = *(uchar **)((int)pvVar1 + iVar3 * 4);
      if (puVar2 != (uchar *)0x0) {
        free_va(this,*(uint *)(*(int *)(this + 0x1c) + iVar3 * 4),puVar2,*(int *)(this + 0x2c));
      }
    }
    if (pvVar1 != (void *)0x0) {
      operator_delete__(pvVar1);
    }
  }
  if (*(void **)(this + 0x18) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x18));
  }
  if (*(void **)(this + 0x1c) != (void *)0x0) {
    operator_delete__(*(void **)(this + 0x1c));
  }
  android::BpInterface<videoin::IVideoIn>::~BpInterface((BpInterface<videoin::IVideoIn> *)this);
  android::RefBase::~RefBase((RefBase *)(this + 0x48));
  return this;
}
