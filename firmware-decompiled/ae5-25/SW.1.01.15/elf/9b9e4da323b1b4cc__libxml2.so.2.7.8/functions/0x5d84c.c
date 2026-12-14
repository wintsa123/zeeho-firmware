// 功能：实现 xmlXPathConcatFunction：处理相关业务逻辑；调用 xmlXPathStringFunction、valuePop、FUN_0005c024、xmlStrcat、valuePush，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：xmlXPathConcatFunction
// 地址：0x5d84c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlXPathConcatFunction(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 extraout_r2_01;

  if (param_1 == 0) {
    return;
  }
  if (param_2 < 2) {
    uVar4 = 0xc;
  }
  else {
    if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
      xmlXPathStringFunction(param_1,1);
    }
    piVar1 = (int *)valuePop(param_1);
    if ((piVar1 == (int *)0x0) || (*piVar1 != 4)) {
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),piVar1,extraout_r2,param_4);
      return;
    }
    param_2 = param_2 + -1;
    while( true ) {
      if ((*(int **)(param_1 + 0x10) != (int *)0x0) && (**(int **)(param_1 + 0x10) != 4)) {
        xmlXPathStringFunction(param_1,1);
      }
      piVar2 = (int *)valuePop(param_1);
      if ((piVar2 == (int *)0x0) || (*piVar2 != 4)) break;
      iVar3 = xmlStrcat(piVar2[6],piVar1[6]);
      piVar2[6] = piVar1[6];
      piVar1[6] = iVar3;
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),piVar2);
      param_2 = param_2 + -1;
      if (param_2 == 0) {
        valuePush(param_1,piVar1,extraout_r2_01,param_4);
        return;
      }
    }
    FUN_0005c024(*(undefined4 *)(param_1 + 0xc),piVar2);
    FUN_0005c024(*(undefined4 *)(param_1 + 0xc),piVar1);
    uVar4 = 0xb;
    param_3 = extraout_r2_00;
  }
  xmlXPathErr(param_1,uVar4,param_3,param_4);
  return;
}
