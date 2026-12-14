// 功能：实现 xmlXPathDistinctSorted：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、xmlHashCreate、xmlXPathCastNodeToString、xmlHashLookup、xmlHashAddEntry，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathDistinctSorted
// 地址：0x5d4e0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlXPathDistinctSorted(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;

  if (param_1 != (int *)0x0) {
    if (*param_1 == 0) {
      return param_1;
    }
    if (param_1[2] == 0) {
      return param_1;
    }
    piVar1 = (int *)xmlXPathNodeSetCreate(0);
    if (piVar1 != (int *)0x0) {
      iVar7 = *param_1;
      uVar2 = xmlHashCreate(iVar7);
      for (iVar5 = 0; iVar5 < iVar7; iVar5 = iVar5 + 1) {
        if (iVar5 < *param_1) {
          uVar6 = *(undefined4 *)(param_1[2] + iVar5 * 4);
        }
        else {
          uVar6 = 0;
        }
        uVar3 = xmlXPathCastNodeToString(uVar6);
        iVar4 = xmlHashLookup(uVar2,uVar3);
        if (iVar4 == 0) {
          xmlHashAddEntry(uVar2,uVar3,uVar3);
          xmlXPathNodeSetAddUnique(piVar1,uVar6);
        }
        else {
          (*xmlFree)(uVar3);
        }
      }
      xmlHashFree(uVar2,xmlFree);
      return piVar1;
    }
  }
  return (int *)0x0;
}
