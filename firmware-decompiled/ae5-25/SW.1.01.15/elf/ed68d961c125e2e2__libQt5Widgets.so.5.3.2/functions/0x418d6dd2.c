// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4188a94c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418d6dd2
// 地址：0x418d6dd2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418d6dd2(int *param_1,int param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;

  iVar1 = FUN_4188a94c(param_6);
  if (iVar1 != 0) {
    iVar3 = param_4 - param_2;
    iVar7 = *param_6;
    param_4 = param_6[2];
    iVar2 = param_6[3];
    iVar6 = param_6[1];
    iVar4 = param_4 - iVar7;
    iVar1 = iVar3;
    if (iVar4 <= iVar3) {
      iVar1 = iVar4 + 1;
    }
    iVar5 = iVar2 - iVar6;
    if (iVar3 < iVar4) {
      iVar1 = iVar1 + 1;
    }
    if (param_5 - param_3 < iVar5) {
      iVar5 = param_5 - param_3;
    }
    if (iVar7 < param_2) {
      iVar7 = param_2;
    }
    iVar1 = iVar7 + iVar1 + -1;
    if (iVar6 < param_3) {
      iVar6 = param_3;
    }
    iVar5 = iVar6 + iVar5;
    if (iVar1 <= param_4) {
      param_4 = iVar1;
    }
    param_5 = iVar2;
    if (iVar5 <= iVar2) {
      param_5 = iVar5;
    }
    param_2 = (param_4 - iVar1) + iVar7;
    param_3 = (param_5 - iVar5) + iVar6;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  param_1[3] = param_5;
  return param_1;
}
