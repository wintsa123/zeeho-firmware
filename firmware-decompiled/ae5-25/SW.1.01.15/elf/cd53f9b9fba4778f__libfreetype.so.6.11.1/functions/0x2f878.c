// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002bd90、FUN_0002f7fc、FUN_0002f2e0、FUN_0002d488，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f878
// 地址：0x2f878
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_0002f878(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int iStack_2c;

  if ((*(char *)(*(int *)(param_1 + 0x2d9c) + 5) == '\0') || (*(char *)(param_1 + 0x2d91) != '\0'))
  {
    iVar3 = *(int *)(param_1 + 0x2dc8);
    if (iVar3 == param_2) {
      iVar2 = *(int *)(param_1 + 0x2dcc);
      if (iVar2 == param_3) {
        return;
      }
      bVar1 = false;
      iVar3 = param_2;
    }
    else {
      iVar2 = *(int *)(param_1 + 0x2dcc);
      bVar1 = false;
    }
  }
  else {
    bVar1 = true;
    iVar2 = *(int *)(param_1 + 0x2dcc);
    iVar3 = *(int *)(param_1 + 0x2dc8);
  }
  FUN_0002bd90(param_1,iVar3,iVar2,param_2,param_3,&local_40,&local_3c);
  iVar2 = local_40 + param_2;
  local_38 = *(int *)(param_1 + 0x2dc8) + local_40;
  local_34 = *(int *)(param_1 + 0x2dcc) + local_3c;
  iVar3 = local_3c + param_3;
  if (*(char *)(param_1 + 0x2d93) != '\0') {
    FUN_0002f7fc(param_1,local_38,local_34);
    *(undefined1 *)(param_1 + 0x2d90) = 1;
    *(undefined1 *)(param_1 + 0x2d93) = 0;
    *(int *)(param_1 + 0x2dc0) = iVar2;
    *(int *)(param_1 + 0x2dc4) = iVar3;
  }
  if (*(char *)(param_1 + 0x2de0) != '\0') {
    local_30 = iVar2;
    iStack_2c = iVar3;
    FUN_0002f2e0(param_1,param_1 + 8,&local_38,iVar2,iVar3,0);
  }
  *(undefined1 *)(param_1 + 0x2de0) = 1;
  *(undefined4 *)(param_1 + 0x2de4) = 2;
  *(int *)(param_1 + 0x2de8) = local_38;
  *(int *)(param_1 + 0x2dec) = local_34;
  *(int *)(param_1 + 0x2df0) = iVar2;
  *(int *)(param_1 + 0x2df4) = iVar3;
  if (bVar1) {
    FUN_0002d488(param_1 + 8,*(undefined4 *)(param_1 + 0x2d94),*(undefined4 *)(param_1 + 0x2d98),
                 *(undefined4 *)(param_1 + 0x2d9c),*(undefined4 *)(param_1 + 0x2da0),0);
  }
  *(int *)(param_1 + 0x2dc8) = param_2;
  *(int *)(param_1 + 0x2dcc) = param_3;
  return;
}
