// 功能：实现 xmlNewDocProp：初始化、分配或创建对象并建立所需关联；调用 __xmlSimpleError、xmlStrdup、xmlDictLookup、xmlStringGetNodeList、__xmlRegisterNodeDefaultValue，使用字符串 "building attribute"，根据条件分支处理，包含循环遍历。
// 名称：xmlNewDocProp
// 地址：0x4b9e8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlNewDocProp(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;

  if (param_2 == 0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(*xmlMalloc)(0x30);
    if (puVar3 == (undefined4 *)0x0) {
      __xmlSimpleError(2,2,0,0,"building attribute");
    }
    else {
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
      puVar3[1] = 2;
      if ((param_1 == 0) || (*(int *)(param_1 + 0x50) == 0)) {
        uVar4 = xmlStrdup(param_2);
        puVar3[2] = uVar4;
      }
      else {
        uVar4 = xmlDictLookup(*(int *)(param_1 + 0x50),param_2,0xffffffff);
        puVar3[2] = uVar4;
      }
      puVar3[8] = param_1;
      if (param_3 != 0) {
        iVar5 = xmlStringGetNodeList(param_1,param_3);
        puVar3[3] = iVar5;
        puVar3[4] = 0;
        if (iVar5 != 0) {
          do {
            iVar6 = iVar5;
            *(undefined4 **)(iVar6 + 0x14) = puVar3;
            iVar5 = *(int *)(iVar6 + 0x18);
          } while (*(int *)(iVar6 + 0x18) != 0);
          puVar3[4] = iVar6;
        }
      }
      if (__xmlRegisterCallbacks != 0) {
        piVar7 = (int *)__xmlRegisterNodeDefaultValue();
        if (*piVar7 != 0) {
          puVar8 = (undefined4 *)__xmlRegisterNodeDefaultValue();
          (*(code *)*puVar8)(puVar3);
          return puVar3;
        }
      }
    }
  }
  return puVar3;
}
