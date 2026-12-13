// 功能：构造 _Impl 对象。
// 名称：_Impl
// 地址：0x237758
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x002377ce) */
/* WARNING: Removing unreachable block (ram,0x00237836) */
/* std::locale::_Impl::_Impl(std::locale::_Impl const&, unsigned int) */

_Impl * __thiscall std::locale::_Impl::_Impl(_Impl *this,_Impl *param_1,uint param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  void *pvVar3;
  size_t sVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;

  uVar8 = *(uint *)(param_1 + 8);
  *(uint *)this = param_2;
  *(undefined4 *)(this + 4) = 0;
  *(uint *)(this + 8) = uVar8;
  *(undefined4 *)(this + 0xc) = 0;
  *(undefined4 *)(this + 0x10) = 0;
  if (uVar8 < 0x1fffffff) {
    uVar8 = uVar8 << 2;
  }
  else {
    uVar8 = 0xffffffff;
  }
  pvVar3 = operator_new__(uVar8);
  uVar5 = *(uint *)(this + 8);
  *(void **)(this + 4) = pvVar3;
  uVar8 = 0;
  if (uVar5 != 0) {
    iVar9 = 0;
    while( true ) {
      iVar6 = *(int *)(*(int *)(param_1 + 4) + iVar9 * 4);
      *(int *)((int)pvVar3 + iVar9 * 4) = iVar6;
      if (iVar6 != 0) {
        piVar7 = (int *)(iVar6 + 4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0x1b);
        uVar5 = *(uint *)(this + 8);
      }
      if (uVar5 <= iVar9 + 1U) break;
      iVar9 = iVar9 + 1;
      pvVar3 = *(void **)(this + 4);
    }
    if (uVar5 < 0x1fffffff) {
      uVar8 = uVar5 << 2;
    }
    else {
      uVar8 = 0xffffffff;
    }
  }
  pvVar3 = operator_new__(uVar8);
  uVar8 = *(uint *)(this + 8);
  *(void **)(this + 0xc) = pvVar3;
  if (uVar8 != 0) {
    iVar9 = 0;
    while( true ) {
      iVar6 = *(int *)(*(int *)(param_1 + 0xc) + iVar9 * 4);
      *(int *)((int)pvVar3 + iVar9 * 4) = iVar6;
      if (iVar6 != 0) {
        piVar7 = (int *)(iVar6 + 4);
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          bVar2 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar2);
        *piVar7 = *piVar7 + 1;
        DataMemoryBarrier(0x1b);
        uVar8 = *(uint *)(this + 8);
      }
      if (uVar8 <= iVar9 + 1U) break;
      iVar9 = iVar9 + 1;
      pvVar3 = *(void **)(this + 0xc);
    }
  }
  pvVar3 = operator_new__(0x30);
  puVar10 = (undefined4 *)((int)pvVar3 + -4);
  *(void **)(this + 0x10) = pvVar3;
  do {
    puVar10 = puVar10 + 1;
    *puVar10 = 0;
  } while ((undefined4 *)((int)pvVar3 + 0x2c) != puVar10);
  iVar9 = 0;
  do {
    if (*(char **)(*(int *)(param_1 + 0x10) + iVar9) == (char *)0x0) {
      return this;
    }
    sVar4 = strlen(*(char **)(*(int *)(param_1 + 0x10) + iVar9));
    iVar12 = *(int *)(this + 0x10);
    pvVar3 = operator_new__(sVar4 + 1);
    iVar6 = *(int *)(param_1 + 0x10);
    iVar11 = *(int *)(this + 0x10);
    *(void **)(iVar12 + iVar9) = pvVar3;
    puVar10 = (undefined4 *)(iVar6 + iVar9);
    puVar1 = (undefined4 *)(iVar11 + iVar9);
    iVar9 = iVar9 + 4;
    memcpy((void *)*puVar1,(void *)*puVar10,sVar4 + 1);
  } while (iVar9 != 0x30);
  return this;
}
