// 功能：实现 xmlCopyDtd：复制、移动或整理数据；调用 xmlNewDtd、xmlCopyEntitiesTable、xmlCopyNotationTable、xmlCopyElementTable、xmlCopyAttributeTable，操作全局量 LAB_0004c78a、LAB_0004c7aa，根据条件分支处理，包含循环遍历。
// 名称：xmlCopyDtd
// 地址：0x4c724
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlCopyDtd(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  if ((param_1 == 0) ||
     (iVar1 = xmlNewDtd(0,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0x34),
                        *(undefined4 *)(param_1 + 0x38),param_4), iVar1 == 0)) {
    return 0;
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar2 = xmlCopyEntitiesTable();
    *(undefined4 *)(iVar1 + 0x30) = uVar2;
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar2 = xmlCopyNotationTable();
    *(undefined4 *)(iVar1 + 0x24) = uVar2;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar2 = xmlCopyElementTable();
    *(undefined4 *)(iVar1 + 0x28) = uVar2;
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    uVar2 = xmlCopyAttributeTable();
    *(undefined4 *)(iVar1 + 0x2c) = uVar2;
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    uVar2 = xmlCopyEntitiesTable();
    *(undefined4 *)(iVar1 + 0x3c) = uVar2;
  }
  iVar5 = *(int *)(param_1 + 0xc);
  if (iVar5 != 0) {
    iVar6 = 0;
    do {
      while (iVar3 = *(int *)(iVar5 + 4), iVar3 != 0x11) {
        if (iVar3 == 0xf) {
          iVar3 = xmlGetDtdQElementDesc
                            (iVar1,*(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0x30));
        }
        else if (iVar3 == 0x10) {
          iVar3 = xmlGetDtdQAttrDesc(iVar1,*(undefined4 *)(iVar5 + 0x3c),*(undefined4 *)(iVar5 + 8),
                                     *(undefined4 *)(iVar5 + 0x38));
        }
        else {
          if (iVar3 != 8) goto LAB_0004c78a;
          iVar3 = FUN_0004c478(iVar5,0,0);
        }
LAB_0004c7aa:
        if (iVar3 == 0) goto LAB_0004c78a;
        if (iVar6 == 0) {
          *(int *)(iVar1 + 0xc) = iVar3;
        }
        else {
          *(int *)(iVar6 + 0x18) = iVar3;
        }
        *(undefined4 *)(iVar3 + 0x18) = 0;
        iVar5 = *(int *)(iVar5 + 0x18);
        *(int *)(iVar3 + 0x1c) = iVar6;
        *(int *)(iVar3 + 0x14) = iVar1;
        *(int *)(iVar1 + 0x10) = iVar3;
        iVar6 = iVar3;
        if (iVar5 == 0) {
          return iVar1;
        }
      }
      uVar4 = *(uint *)(iVar5 + 0x30);
      if (uVar4 < 4) {
        if ((uVar4 != 0) && (*(int *)(iVar1 + 0x30) != 0)) {
          iVar3 = xmlHashLookup(*(int *)(iVar1 + 0x30),*(undefined4 *)(iVar5 + 8));
          goto LAB_0004c7aa;
        }
      }
      else if ((uVar4 - 4 < 2) && (*(int *)(iVar1 + 0x3c) != 0)) {
        iVar3 = xmlHashLookup(*(int *)(iVar1 + 0x3c),*(undefined4 *)(iVar5 + 8));
        goto LAB_0004c7aa;
      }
LAB_0004c78a:
      iVar5 = *(int *)(iVar5 + 0x18);
    } while (iVar5 != 0);
  }
  return iVar1;
}
