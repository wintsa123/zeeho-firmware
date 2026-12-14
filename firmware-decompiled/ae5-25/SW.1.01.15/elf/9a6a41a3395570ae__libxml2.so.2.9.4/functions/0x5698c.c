// 功能：实现 xmlCopyDocElementContent：复制、移动或整理数据；调用 FUN_00055320、xmlStrdup、xmlDictLookup，使用字符串 "malloc failed"，并访问全局量 LAB_000569fc，根据条件分支处理。
// 名称：xmlCopyDocElementContent
// 地址：0x5698c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlCopyDocElementContent(int param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;

  if (param_2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar8 = 0;
  if (param_1 != 0) {
    iVar8 = *(int *)(param_1 + 0x50);
  }
  puVar1 = (undefined4 *)(*xmlMalloc)(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00055320(0,"malloc failed");
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[3] = 0;
  puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uVar5 = param_2[1];
  iVar4 = param_2[2];
  *puVar1 = *param_2;
  puVar1[1] = uVar5;
  if (iVar4 == 0) {
    iVar4 = param_2[6];
    if (iVar4 == 0) goto LAB_000569fc;
    if (iVar8 == 0) goto LAB_00056ad0;
  }
  else {
    if (iVar8 == 0) {
      uVar5 = xmlStrdup(iVar4);
      iVar4 = param_2[6];
      puVar1[2] = uVar5;
      if (iVar4 == 0) goto LAB_000569fc;
LAB_00056ad0:
      uVar5 = xmlStrdup(iVar4);
      puVar1[6] = uVar5;
      goto LAB_000569fc;
    }
    uVar5 = xmlDictLookup(iVar8,iVar4,0xffffffff);
    iVar4 = param_2[6];
    puVar1[2] = uVar5;
    if (iVar4 == 0) goto LAB_000569fc;
  }
  uVar5 = xmlDictLookup(iVar8,iVar4,0xffffffff);
  puVar1[6] = uVar5;
LAB_000569fc:
  if (param_2[3] == 0) {
    iVar4 = puVar1[3];
  }
  else {
    iVar4 = xmlCopyDocElementContent(param_1);
    puVar1[3] = iVar4;
  }
  if (iVar4 != 0) {
    *(undefined4 **)(iVar4 + 0x14) = puVar1;
  }
  puVar7 = (undefined4 *)param_2[4];
  if (puVar7 != (undefined4 *)0x0) {
    uVar5 = 0;
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar6 = puVar1;
    do {
      puVar2 = (undefined4 *)(*xmlMalloc)(0x1c);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_00055320(0,"malloc failed");
        return puVar1;
      }
      *puVar2 = uVar5;
      puVar2[1] = uVar9;
      puVar2[2] = uVar10;
      puVar2[3] = uVar11;
      puVar2[3] = uVar5;
      puVar2[4] = uVar9;
      puVar2[5] = uVar10;
      puVar2[6] = uVar11;
      uVar3 = puVar7[1];
      iVar4 = puVar7[2];
      *puVar2 = *puVar7;
      puVar2[1] = uVar3;
      puVar6[4] = puVar2;
      if (iVar4 == 0) {
        iVar4 = puVar7[6];
        if (iVar4 != 0) {
          if (iVar8 != 0) goto LAB_00056a54;
          uVar3 = xmlStrdup(iVar4);
          puVar2[6] = uVar3;
        }
      }
      else if (iVar8 == 0) {
        uVar3 = xmlStrdup(iVar4);
        iVar4 = puVar7[6];
        puVar2[2] = uVar3;
        if (iVar4 != 0) {
          uVar3 = xmlStrdup(iVar4);
          puVar2[6] = uVar3;
        }
      }
      else {
        uVar3 = xmlDictLookup(iVar8,iVar4,0xffffffff);
        iVar4 = puVar7[6];
        puVar2[2] = uVar3;
        if (iVar4 != 0) {
LAB_00056a54:
          uVar3 = xmlDictLookup(iVar8,iVar4,0xffffffff);
          puVar2[6] = uVar3;
        }
      }
      if (puVar7[3] == 0) {
        iVar4 = puVar2[3];
      }
      else {
        iVar4 = xmlCopyDocElementContent(param_1);
        puVar2[3] = iVar4;
      }
      if (iVar4 != 0) {
        *(undefined4 **)(iVar4 + 0x14) = puVar1;
      }
      puVar7 = (undefined4 *)puVar7[4];
      puVar6 = puVar2;
    } while (puVar7 != (undefined4 *)0x0);
  }
  return puVar1;
}
