// 功能：实现 xmlXPathTrailingSorted：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique、FUN_0006854c，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：xmlXPathTrailingSorted
// 地址：0x6b3f0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlXPathTrailingSorted(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;

  if ((param_2 != (int *)0x0) && (iVar4 = *param_2, iVar4 != 0)) {
    piVar3 = (int *)param_2[2];
    iVar1 = 0;
    if (piVar3 != (int *)0x0) {
      iVar1 = iVar4;
    }
    if (((piVar3 != (int *)0x0 && iVar4 != 0) && -1 < iVar1) && (iVar4 = *piVar3, iVar4 != 0)) {
      piVar3 = (int *)xmlXPathNodeSetCreate(0);
      if (((piVar3 != (int *)0x0) &&
          (((param_1 != (int *)0x0 && (*param_1 != 0)) && (param_1[2] != 0)))) &&
         (iVar1 = xmlXPathNodeSetContains(param_1,iVar4), iVar1 != 0)) {
        iVar1 = *param_1;
        iVar5 = iVar1 + -1;
        if (-1 < iVar5) {
          while( true ) {
            iVar2 = 0;
            if (iVar5 < iVar1) {
              iVar2 = *(int *)(param_1[2] + iVar5 * 4);
            }
            iVar5 = iVar5 + -1;
            if (((iVar4 == iVar2) || (iVar1 = xmlXPathNodeSetAddUnique(piVar3), iVar1 < 0)) ||
               (iVar5 == -1)) break;
            iVar1 = *param_1;
          }
        }
        FUN_0006854c(piVar3);
      }
      return piVar3;
    }
  }
  return param_1;
}
