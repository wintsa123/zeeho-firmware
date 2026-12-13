// 功能：析构 Reader 对象。
// 名称：~Reader
// 地址：0x4a8cc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Reader::~Reader() */

Reader * __thiscall Json::Reader::~Reader(Reader *this)

{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;

  if (*(Reader **)(this + 0x7c) != this + 0x84) {
    operator_delete(*(Reader **)(this + 0x7c));
  }
  if (*(Reader **)(this + 0x50) != this + 0x58) {
    operator_delete(*(Reader **)(this + 0x50));
  }
  piVar3 = *(int **)(this + 0x3c);
  piVar9 = *(int **)(this + 0x4c);
  iVar5 = *(int *)(this + 0x30);
  iVar4 = *(int *)(this + 0x38);
  iVar10 = *(int *)(this + 0x40);
  iVar8 = *(int *)(this + 0x44);
  piVar1 = piVar3;
  while (piVar1 = piVar1 + 1, piVar1 < piVar9) {
    iVar11 = *piVar1;
    iVar12 = iVar11 + 0x1e0;
    do {
      puVar7 = (undefined4 *)(iVar11 + 0xc);
      pvVar2 = (void *)(iVar11 + 0x14);
      iVar11 = iVar11 + 0x28;
      if ((void *)*puVar7 != pvVar2) {
        operator_delete((void *)*puVar7);
      }
    } while (iVar12 != iVar11);
  }
  if (piVar3 == piVar9) {
    while (iVar5 != iVar10) {
      puVar7 = (undefined4 *)(iVar5 + 0xc);
      pvVar2 = (void *)(iVar5 + 0x14);
      iVar5 = iVar5 + 0x28;
      if ((void *)*puVar7 != pvVar2) {
        operator_delete((void *)*puVar7);
      }
    }
  }
  else {
    while (iVar5 != iVar4) {
      puVar7 = (undefined4 *)(iVar5 + 0xc);
      pvVar2 = (void *)(iVar5 + 0x14);
      iVar5 = iVar5 + 0x28;
      if ((void *)*puVar7 != pvVar2) {
        operator_delete((void *)*puVar7);
      }
    }
    while (iVar10 != iVar8) {
      while( true ) {
        puVar7 = (undefined4 *)(iVar8 + 0xc);
        pvVar2 = (void *)(iVar8 + 0x14);
        iVar8 = iVar8 + 0x28;
        if ((void *)*puVar7 == pvVar2) break;
        operator_delete((void *)*puVar7);
        if (iVar10 == iVar8) goto LAB_0004a966;
      }
    }
  }
LAB_0004a966:
  pvVar2 = *(void **)(this + 0x28);
  if (pvVar2 != (void *)0x0) {
    iVar5 = *(int *)(this + 0x4c);
    puVar7 = *(undefined4 **)(this + 0x3c);
    if (*(undefined4 **)(this + 0x3c) < (undefined4 *)(iVar5 + 4)) {
      do {
        puVar6 = puVar7 + 1;
        operator_delete((void *)*puVar7);
        puVar7 = puVar6;
      } while (puVar6 < (undefined4 *)(iVar5 + 4));
      pvVar2 = *(void **)(this + 0x28);
    }
    operator_delete(pvVar2);
  }
  pvVar2 = *(void **)this;
  if (pvVar2 != (void *)0x0) {
    iVar5 = *(int *)(this + 0x24);
    puVar7 = *(undefined4 **)(this + 0x14);
    if (*(undefined4 **)(this + 0x14) < (undefined4 *)(iVar5 + 4)) {
      do {
        puVar6 = puVar7 + 1;
        operator_delete((void *)*puVar7);
        puVar7 = puVar6;
      } while (puVar6 < (undefined4 *)(iVar5 + 4));
      pvVar2 = *(void **)this;
    }
    operator_delete(pvVar2);
  }
  return this;
}
