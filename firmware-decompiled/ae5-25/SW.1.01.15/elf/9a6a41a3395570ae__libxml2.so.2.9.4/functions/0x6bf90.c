// 功能：实现 xmlXPathObjectCopy：复制、移动或整理数据；调用 FUN_00067294、__xmlGenericError、__xmlGenericErrorContext、xmlXPathNodeSetMerge、xmlStrdup，使用字符串 "copying object "，按多分支选择处理路径，包含循环遍历。
// 名称：xmlXPathObjectCopy
// 地址：0x6bf90
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 *
xmlXPathObjectCopy(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  code *pcVar9;

  if (param_1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x30);
    puVar3 = puVar1;
    puVar6 = param_1;
    if (puVar1 == (undefined4 *)0x0) {
      FUN_00067294("copying object\n");
    }
    else {
      do {
        puVar7 = puVar6 + 4;
        uVar8 = puVar6[1];
        puVar5 = puVar3 + 4;
        uVar2 = puVar6[2];
        uVar4 = puVar6[3];
        *puVar3 = *puVar6;
        puVar3[1] = uVar8;
        puVar3[2] = uVar2;
        puVar3[3] = uVar4;
        puVar3 = puVar5;
        puVar6 = puVar7;
      } while (puVar7 != param_1 + 0xc);
      switch(*param_1) {
      case 0:
        puVar3 = (undefined4 *)__xmlGenericError();
        pcVar9 = (code *)*puVar3;
        puVar3 = (undefined4 *)__xmlGenericErrorContext();
        (*pcVar9)(*puVar3,"xmlXPathObjectCopy: unsupported type %d\n",*param_1);
        return puVar1;
      case 1:
      case 9:
        uVar2 = xmlXPathNodeSetMerge(0,param_1[1]);
        puVar1[1] = uVar2;
        puVar1[2] = 0;
        return puVar1;
      case 4:
        uVar2 = xmlStrdup(param_1[6]);
        puVar1[6] = uVar2;
        return puVar1;
      case 7:
        uVar2 = xmlXPtrLocationSetMerge(0,param_1[7],puVar5,*param_1,param_4);
        puVar1[7] = uVar2;
        return puVar1;
      case 8:
        puVar1[7] = param_1[7];
        return puVar1;
      }
    }
  }
  return puVar1;
}
