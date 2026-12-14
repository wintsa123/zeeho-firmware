// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034e24、FUN_0001cfe0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000355e4
// 地址：0x355e4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_000355e4(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *param_1;
  iVar1 = FUN_00034e24(iVar2,param_2);
  if (*(char *)(iVar2 + 0x49) == '\0') {
    param_1[9] = param_1[9] + 1;
    FUN_0001cfe0(iVar2,param_1[1]);
    param_1[1] = iVar1;
    param_1[3] = 1;
    return;
  }
  FUN_0001cfe0(iVar2,iVar1);
  return;
}
