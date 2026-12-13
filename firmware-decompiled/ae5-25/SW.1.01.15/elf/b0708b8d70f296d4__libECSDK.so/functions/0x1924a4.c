// 功能：析构 SavedPosMap 对象。
// 名称：~SavedPosMap
// 地址：0x1924a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::SavedPosMap::~SavedPosMap() */

SavedPosMap * __thiscall ECSDK_MARKUP::SavedPosMap::~SavedPosMap(SavedPosMap *this)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  bool bVar7;

  pvVar3 = *(void **)this;
  if (pvVar3 == (void *)0x0) {
    return this;
  }
  iVar2 = *(int *)(this + 4);
  if (0 < iVar2) {
    iVar6 = 0;
    do {
      iVar4 = *(int *)((int)pvVar3 + iVar6 * 4);
      if (iVar4 != 0) {
        iVar2 = iVar4 + *(int *)(iVar4 + -4) * 0x20;
        if (iVar4 != iVar2) {
          pvVar5 = (void *)(iVar2 + -0x18);
          do {
            puVar1 = (undefined4 *)((int)pvVar5 + -8);
            iVar2 = (int)pvVar5 + -8;
            bVar7 = (void *)*puVar1 != pvVar5;
            pvVar5 = (void *)((int)pvVar5 + -0x20);
            if (bVar7) {
              operator_delete((void *)*puVar1);
              pvVar3 = *(void **)this;
            }
          } while (iVar2 != *(int *)((int)pvVar3 + iVar6 * 4));
        }
        operator_delete__((void *)(iVar2 + -8));
        pvVar3 = *(void **)this;
        iVar2 = *(int *)(this + 4);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
    if (pvVar3 == (void *)0x0) {
      return this;
    }
  }
  operator_delete__(pvVar3);
  return this;
}
