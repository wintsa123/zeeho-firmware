// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、xmlCheckUTF8、__xmlSimpleError、xmlNewText、xmlDictOwns，使用字符串 "string is not in UTF-8 "，并访问全局量 LAB_000495d4，根据条件分支处理。
// 名称：FUN_000494c8
// 地址：0x494c8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000494c8(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;

  if (param_1 == 0) {
    puVar3 = (undefined4 *)(*xmlMalloc)(0x30);
    if (puVar3 != (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *puVar3 = 0;
      puVar3[1] = uVar4;
      puVar3[2] = uVar1;
      puVar3[3] = uVar2;
      puVar3[4] = 0;
      puVar3[5] = uVar4;
      puVar3[6] = uVar1;
      puVar3[7] = uVar2;
      puVar3[8] = 0;
      puVar3[9] = uVar4;
      puVar3[10] = uVar1;
      puVar3[0xb] = uVar2;
      puVar3[5] = 0;
      puVar3[9] = param_2;
      puVar3[1] = 2;
      iVar8 = 0;
      iVar5 = 0;
      if (param_5 != 0) goto LAB_000495d4;
LAB_00049642:
      uVar4 = xmlStrdup(param_3);
      puVar3[2] = uVar4;
      iVar8 = iVar5;
LAB_000495d8:
      if (param_4 != 0) {
        iVar5 = xmlCheckUTF8(param_4);
        if ((iVar5 == 0) &&
           (__xmlSimpleError(2,0x517,iVar8,"string is not in UTF-8\n",0), iVar8 != 0)) {
LAB_000495fe:
          uVar4 = xmlStrdup("ISO-8859-1");
          *(undefined4 *)(iVar8 + 0x3c) = uVar4;
        }
LAB_00049548:
        iVar5 = xmlNewText(param_4);
        if (iVar5 == 0) {
          puVar3[3] = 0;
          puVar3[4] = 0;
        }
        else {
          *(int *)(iVar5 + 0x20) = iVar8;
          puVar3[3] = iVar5;
          do {
            iVar8 = iVar5;
            *(undefined4 **)(iVar8 + 0x14) = puVar3;
            iVar5 = *(int *)(iVar8 + 0x18);
          } while (*(int *)(iVar8 + 0x18) != 0);
          puVar3[4] = iVar8;
        }
      }
      if (param_1 == 0) goto LAB_0004957e;
      goto LAB_00049566;
    }
    if (param_5 != 1) goto LAB_00049674;
  }
  else {
    if (*(int *)(param_1 + 4) != 1) {
      if ((param_5 == 1) &&
         ((*(int *)(param_1 + 0x20) == 0 ||
          (iVar8 = xmlDictOwns(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x50),param_3), iVar8 == 0
          )))) {
        (*xmlFree)(param_3);
        return (undefined4 *)0x0;
      }
      return (undefined4 *)0x0;
    }
    puVar3 = (undefined4 *)(*xmlMalloc)(0x30);
    if (puVar3 != (undefined4 *)0x0) {
      uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *puVar3 = 0;
      puVar3[1] = uVar4;
      puVar3[2] = uVar1;
      puVar3[3] = uVar2;
      puVar3[4] = 0;
      puVar3[5] = uVar4;
      puVar3[6] = uVar1;
      puVar3[7] = uVar2;
      puVar3[8] = 0;
      puVar3[9] = uVar4;
      puVar3[10] = uVar1;
      puVar3[0xb] = uVar2;
      iVar8 = *(int *)(param_1 + 0x20);
      puVar3[5] = param_1;
      puVar3[1] = 2;
      puVar3[8] = iVar8;
      puVar3[9] = param_2;
      if (param_5 != 0) {
LAB_000495d4:
        puVar3[2] = param_3;
        goto LAB_000495d8;
      }
      iVar5 = iVar8;
      if ((iVar8 == 0) || (*(int *)(iVar8 + 0x50) == 0)) goto LAB_00049642;
      uVar4 = xmlDictLookup(*(int *)(iVar8 + 0x50),param_3,0xffffffff);
      puVar3[2] = uVar4;
      if (param_4 != 0) {
        iVar5 = xmlCheckUTF8(param_4);
        if (iVar5 == 0) {
          __xmlSimpleError(2,0x517,iVar8,"string is not in UTF-8\n",0);
          goto LAB_000495fe;
        }
        goto LAB_00049548;
      }
LAB_00049566:
      iVar8 = *(int *)(param_1 + 0x2c);
      if (*(int *)(param_1 + 0x2c) == 0) {
        *(undefined4 **)(param_1 + 0x2c) = puVar3;
      }
      else {
        do {
          iVar5 = iVar8;
          iVar8 = *(int *)(iVar5 + 0x18);
        } while (*(int *)(iVar5 + 0x18) != 0);
        *(undefined4 **)(iVar5 + 0x18) = puVar3;
        puVar3[7] = iVar5;
      }
      if ((param_4 != 0) &&
         (iVar8 = xmlIsID(*(undefined4 *)(param_1 + 0x20),param_1,puVar3), iVar8 == 1)) {
        xmlAddID(0,*(undefined4 *)(param_1 + 0x20),param_4,puVar3);
      }
LAB_0004957e:
      if ((__xmlRegisterCallbacks == 0) ||
         (piVar6 = (int *)__xmlRegisterNodeDefaultValue(), *piVar6 == 0)) {
        return puVar3;
      }
      puVar7 = (undefined4 *)__xmlRegisterNodeDefaultValue();
      (*(code *)*puVar7)(puVar3);
      return puVar3;
    }
    if ((param_5 != 1) ||
       ((*(int *)(param_1 + 0x20) != 0 &&
        (iVar8 = xmlDictOwns(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x50),param_3), iVar8 != 0))
       )) goto LAB_00049674;
  }
  (*xmlFree)(param_3);
LAB_00049674:
  __xmlSimpleError(2,2,0,0,"building attribute");
  return (undefined4 *)0x0;
}
