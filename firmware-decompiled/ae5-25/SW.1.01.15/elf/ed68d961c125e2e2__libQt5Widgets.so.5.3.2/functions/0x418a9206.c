// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418a918c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418a9206
// 地址：0x418a9206
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_418a9206(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *local_20;
  int local_1c;
  int local_18;
  int local_14;

  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  local_14 = param_4;
  FUN_418a918c(&local_20);
  iVar2 = *(int *)(param_2 + 0x24);
  if (iVar2 == 0) {
    *param_1 = (int)local_20;
    param_1[1] = local_1c;
    param_1[2] = local_18;
    param_1[3] = local_14;
  }
  else {
    iVar1 = *(int *)(iVar2 + 4);
    iVar3 = *(int *)(iVar2 + 8);
    *param_1 = (int)local_20 + *(int *)(iVar2 + 0x10);
    param_1[1] = local_1c + iVar1;
    iVar2 = *(int *)(iVar2 + 0xc);
    param_1[2] = local_18 - iVar3;
    param_1[3] = local_14 - iVar2;
  }
  return param_1;
}
