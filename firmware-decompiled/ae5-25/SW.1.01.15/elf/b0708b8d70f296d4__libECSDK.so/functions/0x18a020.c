// 功能：析构 CMarkup 对象。
// 名称：~CMarkup
// 地址：0x18a020
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::~CMarkup() */

CMarkup * __thiscall ECSDK_MARKUP::CMarkup::~CMarkup(CMarkup *this)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  SavedPosMap *this_00;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;

  puVar6 = *(undefined4 **)(this + 0x58);
  if (puVar6 == (undefined4 *)0x0) goto LAB_0018a04e;
  piVar5 = (int *)*puVar6;
  if (piVar5 != (int *)0x0) {
    this_00 = (SavedPosMap *)*piVar5;
    if (this_00 != (SavedPosMap *)0x0) {
      do {
        SavedPosMap::~SavedPosMap(this_00);
        operator_delete(this_00);
        piVar5 = piVar5 + 1;
        this_00 = (SavedPosMap *)*piVar5;
      } while (this_00 != (SavedPosMap *)0x0);
      piVar5 = (int *)*puVar6;
      if (piVar5 == (int *)0x0) goto LAB_0018a048;
    }
    operator_delete__(piVar5);
  }
LAB_0018a048:
  operator_delete(puVar6);
LAB_0018a04e:
  piVar5 = *(int **)(this + 0x5c);
  if (piVar5 != (int *)0x0) {
    pvVar2 = (void *)*piVar5;
    iVar1 = piVar5[1];
    if (-1 < iVar1 + -1) {
      iVar4 = 0;
      do {
        pvVar3 = *(void **)((int)pvVar2 + iVar4 * 4);
        iVar4 = iVar4 + 1;
        if (pvVar3 != (void *)0x0) {
          operator_delete__(pvVar3);
          pvVar2 = (void *)*piVar5;
          iVar1 = piVar5[1];
        }
      } while (iVar4 <= iVar1 + -1 >> 0x10);
    }
    if (pvVar2 != (void *)0x0) {
      operator_delete__(pvVar2);
    }
    operator_delete(piVar5);
  }
  if (*(CMarkup **)(this + 0x18) != this + 0x20) {
    operator_delete(*(CMarkup **)(this + 0x18));
  }
  if (*(CMarkup **)this != this + 8) {
    operator_delete(*(CMarkup **)this);
  }
  return this;
}
