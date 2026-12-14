// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001ebc0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001ec5c
// 地址：0x1ec5c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_0001ec5c(undefined4 *param_1)

{
  int *piVar1;

  piVar1 = (int *)param_1[5];
  if (*(char *)((int)param_1 + 0xd) == '\0') {
    FUN_0001ebc0(*param_1);
  }
  else {
    param_1[4] = piVar1[0xd];
    piVar1[0xd] = (int)param_1;
  }
  if (piVar1[4] != 0) {
    *(int *)(*piVar1 + 0x10) = *(int *)(*piVar1 + 0x10) + -1;
  }
  return;
}
