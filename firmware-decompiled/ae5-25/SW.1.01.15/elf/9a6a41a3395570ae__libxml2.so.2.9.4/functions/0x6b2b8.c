// 功能：实现 xmlXPathDistinct：处理相关业务逻辑；调用 FUN_0006854c、xmlXPathNodeSetCreate、xmlHashCreate、xmlNodeGetContent、FUN_00067d50，操作全局量 LAB_0006a512、LAB_0006a4d6，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathDistinct
// 地址：0x6b2b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlXPathDistinct(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  if ((((param_1 == (int *)0x0) || (*param_1 == 0)) || (param_1[2] == 0)) ||
     ((FUN_0006854c(), *param_1 == 0 || (param_1[2] == 0)))) {
    return param_1;
  }
  piVar1 = (int *)xmlXPathNodeSetCreate(0);
  if (piVar1 != (int *)0x0) {
    iVar7 = *param_1;
    uVar2 = xmlHashCreate(iVar7);
    if (0 < iVar7) {
      iVar5 = 0;
      do {
        uVar6 = 0;
        if (iVar5 < *param_1) {
          uVar6 = *(undefined4 *)(param_1[2] + iVar5 * 4);
        }
        iVar5 = iVar5 + 1;
        iVar3 = xmlNodeGetContent(uVar6);
        if (iVar3 == 0) {
          iVar3 = FUN_00067d50();
          iVar4 = xmlHashLookup(uVar2,iVar3);
          if (iVar4 == 0) goto LAB_0006a512;
LAB_0006a4d6:
          (*xmlFree)(iVar3);
        }
        else {
          iVar4 = xmlHashLookup(uVar2,iVar3);
          if (iVar4 != 0) goto LAB_0006a4d6;
LAB_0006a512:
          xmlHashAddEntry(uVar2,iVar3,iVar3);
          iVar3 = xmlXPathNodeSetAddUnique(piVar1,uVar6);
          if (iVar3 < 0) break;
        }
      } while (iVar7 != iVar5);
    }
    xmlHashFree(uVar2,xmlFree);
  }
  return piVar1;
}
