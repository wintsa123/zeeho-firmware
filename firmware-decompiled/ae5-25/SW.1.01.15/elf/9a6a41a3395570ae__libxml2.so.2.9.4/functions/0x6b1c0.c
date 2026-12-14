// 功能：实现 xmlXPathDifference：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique，操作全局量 LAB_0006b226，根据条件分支处理，包含循环遍历。
// 名称：xmlXPathDifference
// 地址：0x6b1c0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * xmlXPathDifference(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r2;
  undefined4 uVar2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  piVar1 = param_1;
  if ((((param_2 == (int *)0x0) || (*param_2 == 0)) || (param_2[2] == 0)) ||
     (((piVar1 = (int *)xmlXPathNodeSetCreate(0), param_1 == (int *)0x0 ||
       (iVar6 = *param_1, iVar6 == 0)) || ((param_1[2] == 0 || (iVar6 < 1)))))) {
LAB_0006b226:
    return piVar1;
  }
  iVar4 = 0;
  iVar3 = iVar6;
  uVar2 = extraout_r2;
  do {
    uVar5 = 0;
    if (iVar4 < iVar3) {
      iVar3 = param_1[2];
      uVar5 = *(undefined4 *)(iVar3 + iVar4 * 4);
    }
    iVar4 = iVar4 + 1;
    iVar3 = xmlXPathNodeSetContains(param_2,uVar5,uVar2,iVar3,param_4);
    uVar2 = extraout_r2_00;
    if (iVar3 == 0) {
      iVar3 = xmlXPathNodeSetAddUnique(piVar1,uVar5);
      uVar2 = extraout_r2_01;
      if (iVar3 < 0) goto LAB_0006b226;
    }
    if (iVar6 == iVar4) goto LAB_0006b226;
    iVar3 = *param_1;
  } while( true );
}
