// 功能：析构 BpVideoIn 对象。
// 名称：~BpVideoIn
// 地址：0x1afcc
// 组件：libvideoin_service.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001afba) */
/* WARNING: Removing unreachable block (ram,0x0001af46) */
/* WARNING: Removing unreachable block (ram,0x0001af3e) */
/* WARNING: Removing unreachable block (ram,0x0001af50) */
/* WARNING: Removing unreachable block (ram,0x0001afac) */
/* videoin::BpVideoIn::~BpVideoIn() */

BpVideoIn * __thiscall videoin::BpVideoIn::~BpVideoIn(BpVideoIn *this)

{
  void *pvVar1;
  int *in_r1;
  uchar *puVar2;
  int iVar3;

  iVar3 = *in_r1;
  *(int *)this = iVar3;
  *(int *)(this + *(int *)(iVar3 + -0xc)) = in_r1[10];
  *(int *)(this + 4) = in_r1[0xb];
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
  return this;
}
