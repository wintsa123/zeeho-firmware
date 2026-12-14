// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000270ec、FUN_0001cfe0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002743c
// 地址：0x2743c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0002743c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *param_1;
  FUN_000270ec(iVar3,param_1);
  iVar2 = param_1[1];
  iVar1 = param_1[2];
  if (iVar2 == 0) {
    *(int *)(iVar3 + 4) = iVar1;
  }
  else {
    *(int *)(iVar2 + 8) = iVar1;
    iVar1 = param_1[2];
  }
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = iVar2;
  }
  *param_1 = 0;
  param_1[5] = 0x5606c3c8;
  FUN_0001cfe0(iVar3,param_1,0,param_4);
  return;
}
