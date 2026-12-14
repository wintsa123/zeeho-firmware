// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a918c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418a91c0
// 地址：0x418a91c0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418a91c0(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;

  FUN_418a918c(&local_28);
  iVar6 = *(int *)(param_2 + 0x28);
  if (iVar6 == 0) {
    *param_1 = local_28;
    param_1[1] = iStack_24;
    param_1[2] = iStack_20;
    param_1[3] = iStack_1c;
  }
  else {
    iVar1 = param_3[1];
    iVar3 = *(int *)(iVar6 + 4);
    iVar2 = *(int *)(iVar6 + 8);
    iVar4 = param_3[2];
    iVar7 = *(int *)(iVar6 + 0xc);
    iVar5 = param_3[3];
    *param_1 = *param_3 + *(int *)(iVar6 + 0x10);
    param_1[1] = iVar1 + iVar3;
    param_1[2] = iVar4 - iVar2;
    param_1[3] = iVar5 - iVar7;
  }
  return param_1;
}
