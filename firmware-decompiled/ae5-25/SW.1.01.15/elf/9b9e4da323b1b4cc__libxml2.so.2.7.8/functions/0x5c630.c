// 功能：实现 xmlXPathDifference：处理相关业务逻辑；调用 xmlXPathNodeSetCreate、xmlXPathNodeSetContains、xmlXPathNodeSetAddUnique，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathDifference
// 地址：0x5c630
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int * xmlXPathDifference(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;

  if (((param_2 == (int *)0x0) || (*param_2 == 0)) || (param_2[2] == 0)) {
    piVar1 = param_1;
  }
  else {
    piVar1 = (int *)xmlXPathNodeSetCreate(0);
    if (((param_1 != (int *)0x0) && (iVar6 = *param_1, iVar6 != 0)) && (param_1[2] != 0)) {
      uVar2 = extraout_r2;
      for (iVar4 = 0; iVar4 < iVar6; iVar4 = iVar4 + 1) {
        iVar3 = *param_1;
        if (iVar4 < iVar3) {
          iVar3 = param_1[2];
          uVar5 = *(undefined4 *)(iVar3 + iVar4 * 4);
        }
        else {
          uVar5 = 0;
        }
        iVar3 = xmlXPathNodeSetContains(param_2,uVar5,uVar2,iVar3,param_4);
        uVar2 = extraout_r2_00;
        if (iVar3 == 0) {
          xmlXPathNodeSetAddUnique(piVar1,uVar5);
          uVar2 = extraout_r2_01;
        }
      }
    }
  }
  return piVar1;
}
