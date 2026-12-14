// 功能：实现 xmlXPathLeadingSorted：处理相关业务逻辑；调用 SBORROW4、xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xmlXPathLeadingSorted
// 地址：0x6b360
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlXPathLeadingSorted(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;

  if ((param_2 != (int *)0x0) && (iVar5 = *param_2, iVar5 != 0)) {
    bVar7 = param_2[2] != 0;
    iVar2 = 0;
    if (bVar7) {
      iVar2 = iVar5 + -1;
    }
    if (((bVar7 && iVar5 != 1) && iVar2 < 0 == (bVar7 && SBORROW4(iVar5,1))) &&
       (iVar5 = *(int *)(param_2[2] + 4), iVar5 != 0)) {
      piVar1 = (int *)xmlXPathNodeSetCreate(0);
      if ((piVar1 != (int *)0x0) &&
         ((((param_1 != (int *)0x0 && (*param_1 != 0)) && (param_1[2] != 0)) &&
          ((iVar2 = xmlXPathNodeSetContains(param_1,iVar5), iVar2 != 0 &&
           (iVar2 = *param_1, 0 < iVar2)))))) {
        iVar6 = 0;
        iVar3 = iVar2;
        while( true ) {
          iVar4 = 0;
          if (iVar6 < iVar3) {
            iVar4 = *(int *)(param_1[2] + iVar6 * 4);
          }
          iVar6 = iVar6 + 1;
          if (((iVar5 == iVar4) || (iVar3 = xmlXPathNodeSetAddUnique(piVar1), iVar3 < 0)) ||
             (iVar2 == iVar6)) break;
          iVar3 = *param_1;
        }
      }
      return piVar1;
    }
  }
  return param_1;
}
