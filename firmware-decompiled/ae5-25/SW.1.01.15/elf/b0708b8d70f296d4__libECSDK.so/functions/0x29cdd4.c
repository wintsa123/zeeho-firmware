// 功能：wstring：预留存储容量。
// 名称：reserve
// 地址：0x29cdd4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0029ce54) */
/* std::wstring::reserve(unsigned int) */

void __thiscall std::wstring::reserve(wstring *this,uint param_1)

{
  bool bVar1;
  undefined4 uVar2;
  allocator *paVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  allocator aaStack_1c [8];

  iVar5 = *(int *)this;
  if (param_1 == *(uint *)(iVar5 + -8)) {
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar5 + -4) < 1) {
      return;
    }
    iVar5 = *(int *)this;
  }
  uVar6 = *(uint *)(iVar5 + -0xc);
  if (param_1 < uVar6) {
    uVar6 = 0;
  }
  else {
    uVar6 = param_1 - uVar6;
  }
  uVar2 = _Rep::_M_clone((_Rep *)(iVar5 + -0xc),aaStack_1c,uVar6);
  paVar3 = (allocator *)(*(int *)this + -0xc);
  if (paVar3 != (allocator *)_Rep::_S_empty_rep_storage) {
    piVar4 = (int *)(*(int *)this + -4);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar5 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 < 1) {
      _Rep::_M_destroy(paVar3);
    }
  }
  *(undefined4 *)this = uVar2;
  return;
}
