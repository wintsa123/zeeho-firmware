// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_418facf8
// 地址：0x418facf8
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418facf8(int *param_1,int param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar6 = *param_3;
  iVar8 = *param_4;
  iVar5 = *param_5;
  iVar2 = *param_6;
  iVar4 = param_5[1];
  iVar3 = param_6[1];
  iVar7 = param_4[1];
  iVar1 = param_3[1];
  if (param_2 == 0) {
    iVar1 = iVar3 + iVar7 + iVar1;
    if (iVar2 < iVar6) {
      iVar2 = iVar6;
    }
    if (iVar1 < iVar4) {
      param_1[1] = iVar4;
    }
    else {
      param_1[1] = iVar1;
    }
    if (iVar2 < iVar8) {
      iVar2 = iVar8;
    }
    *param_1 = iVar5 + iVar2;
  }
  else {
    iVar6 = iVar8 + iVar2 + iVar6;
    if (iVar6 < iVar5) {
      *param_1 = iVar5;
    }
    else {
      *param_1 = iVar6;
    }
    if (iVar3 < iVar1) {
      iVar3 = iVar1;
    }
    if (iVar3 < iVar7) {
      iVar3 = iVar7;
    }
    param_1[1] = iVar4 + iVar3;
  }
  return;
}
