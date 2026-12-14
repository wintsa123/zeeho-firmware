// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlDictOwns、FUN_00040268、xmlStrdup、xmlDictLookup、xmlCheckUTF8，使用字符串 "building attribute"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00041d04
// 地址：0x41d04
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00041d04(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;

  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 1)) {
    puVar8 = (undefined4 *)(*xmlMalloc)(0x30);
    if (puVar8 == (undefined4 *)0x0) {
      if ((param_5 == 1) &&
         (((param_1 == 0 || (*(int *)(param_1 + 0x20) == 0)) ||
          (iVar7 = xmlDictOwns(*(undefined4 *)(*(int *)(param_1 + 0x20) + 0x50),param_3), iVar7 == 0
          )))) {
        (*xmlFree)(param_3);
      }
      FUN_00040268("building attribute");
    }
    else {
      uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *puVar8 = 0;
      puVar8[1] = uVar3;
      puVar8[2] = uVar1;
      puVar8[3] = uVar2;
      puVar8[4] = 0;
      puVar8[5] = uVar3;
      puVar8[6] = uVar1;
      puVar8[7] = uVar2;
      puVar8[8] = 0;
      puVar8[9] = uVar3;
      puVar8[10] = uVar1;
      puVar8[0xb] = uVar2;
      puVar8[5] = param_1;
      puVar8[1] = 2;
      if (param_1 == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x20);
        puVar8[8] = iVar7;
      }
      puVar8[9] = param_2;
      if (param_5 == 0) {
        if ((iVar7 == 0) || (*(int *)(iVar7 + 0x50) == 0)) {
          uVar3 = xmlStrdup(param_3);
        }
        else {
          uVar3 = xmlDictLookup(*(int *)(iVar7 + 0x50),param_3,0xffffffff);
        }
        puVar8[2] = uVar3;
      }
      else {
        puVar8[2] = param_3;
      }
      if (param_4 != 0) {
        iVar6 = xmlCheckUTF8(param_4);
        if ((iVar6 == 0) &&
           (__xmlSimpleError(2,0x517,iVar7,"string is not in UTF-8\n",0), iVar7 != 0)) {
          uVar3 = xmlStrdup("ISO-8859-1");
          *(undefined4 *)(iVar7 + 0x3c) = uVar3;
        }
        iVar7 = xmlNewDocText(iVar7,param_4);
        puVar8[4] = 0;
        puVar8[3] = iVar7;
        while (iVar7 != 0) {
          iVar6 = *(int *)(iVar7 + 0x18);
          *(undefined4 **)(iVar7 + 0x14) = puVar8;
          if (iVar6 == 0) {
            puVar8[4] = iVar7;
          }
          iVar7 = iVar6;
        }
      }
      if (param_1 != 0) {
        iVar7 = *(int *)(param_1 + 0x2c);
        if (*(int *)(param_1 + 0x2c) == 0) {
          *(undefined4 **)(param_1 + 0x2c) = puVar8;
        }
        else {
          do {
            iVar6 = iVar7;
            iVar7 = *(int *)(iVar6 + 0x18);
          } while (*(int *)(iVar6 + 0x18) != 0);
          *(undefined4 **)(iVar6 + 0x18) = puVar8;
          puVar8[7] = iVar6;
        }
        if ((param_4 != 0) &&
           (iVar7 = xmlIsID(*(undefined4 *)(param_1 + 0x20),param_1,puVar8), iVar7 == 1)) {
          xmlAddID(0,*(undefined4 *)(param_1 + 0x20),param_4,puVar8);
        }
      }
      if ((__xmlRegisterCallbacks != 0) &&
         (piVar4 = (int *)__xmlRegisterNodeDefaultValue(), *piVar4 != 0)) {
        puVar5 = (undefined4 *)__xmlRegisterNodeDefaultValue();
        (*(code *)*puVar5)(puVar8);
      }
    }
  }
  else {
    if ((param_5 == 1) &&
       ((iVar7 = *(int *)(param_1 + 0x20), iVar7 == 0 ||
        (iVar7 = xmlDictOwns(*(undefined4 *)(iVar7 + 0x50),param_3,param_3,iVar7,param_1,param_2,
                             param_3), iVar7 == 0)))) {
      (*xmlFree)(param_3);
    }
    puVar8 = (undefined4 *)0x0;
  }
  return puVar8;
}
