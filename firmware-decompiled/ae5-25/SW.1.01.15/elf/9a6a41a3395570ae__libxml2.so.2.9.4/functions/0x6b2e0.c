// 功能：功能未能确认；可见对 xmlXPathNodeSetContains 的调用。
// 名称：xmlXPathHasSameNodes
// 地址：0x6b2e0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlXPathHasSameNodes(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar4 = *param_1;
  if ((((iVar4 != 0) && (param_1[2] != 0 && param_2 != (int *)0x0)) && (*param_2 != 0)) &&
     ((param_2[2] != 0 && (0 < iVar4)))) {
    iVar3 = 0;
    iVar2 = iVar4;
    while( true ) {
      uVar1 = 0;
      if (iVar3 < iVar2) {
        iVar2 = param_1[2];
        uVar1 = *(undefined4 *)(iVar2 + iVar3 * 4);
      }
      iVar3 = iVar3 + 1;
      iVar2 = xmlXPathNodeSetContains(param_2,uVar1,param_3,iVar2,param_4);
      if (iVar2 != 0) {
        return 1;
      }
      if (iVar4 == iVar3) break;
      iVar2 = *param_1;
      param_3 = extraout_r2;
    }
  }
  return 0;
}
