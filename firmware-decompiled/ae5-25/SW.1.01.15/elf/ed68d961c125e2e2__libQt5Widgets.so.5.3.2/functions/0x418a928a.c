// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418a928a
// 地址：0x418a928a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418a928a(int *param_1,int param_2,int *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar1 = *param_3;
  iVar2 = param_3[1];
  iVar3 = param_3[2];
  iVar4 = param_3[3];
  iVar8 = *(int *)(param_2 + 0x1c);
  *param_1 = iVar1;
  param_1[1] = iVar2;
  param_1[2] = iVar3;
  param_1[3] = iVar4;
  if (iVar8 != 0) {
    if ((param_4 & 1) != 0) {
      iVar5 = *(int *)(iVar8 + 0xc);
      iVar7 = *(int *)(iVar8 + 8);
      iVar6 = *(int *)(iVar8 + 0x10);
      param_1[1] = iVar2 - *(int *)(iVar8 + 4);
      *param_1 = iVar1 - iVar6;
      param_1[2] = iVar7 + iVar3;
      param_1[3] = iVar5 + iVar4;
    }
    if ((param_4 & 4) != 0) {
      iVar1 = *(int *)(iVar8 + 0x14);
      iVar2 = *(int *)(iVar8 + 0x18);
      iVar3 = *(int *)(iVar8 + 0x1c);
      *param_1 = *param_1 - *(int *)(iVar8 + 0x20);
      param_1[1] = param_1[1] - iVar1;
      param_1[2] = param_1[2] + iVar2;
      param_1[3] = param_1[3] + iVar3;
    }
  }
  iVar1 = *(int *)(param_2 + 0x24);
  if ((iVar1 != 0) && ((param_4 & 2) != 0)) {
    iVar4 = *(int *)(iVar1 + 4);
    iVar2 = *(int *)(iVar1 + 8);
    iVar3 = *(int *)(iVar1 + 0xc);
    *param_1 = *param_1 - *(int *)(iVar1 + 0x10);
    param_1[1] = param_1[1] - iVar4;
    param_1[2] = param_1[2] + iVar2;
    param_1[3] = param_1[3] + iVar3;
  }
  return param_1;
}
