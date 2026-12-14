// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001cfe0、FUN_00025c58，根据条件分支处理，包含循环遍历。
// 名称：FUN_00025d9c
// 地址：0x25d9c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

void FUN_00025d9c(undefined4 param_1,int *param_2,short *param_3)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)*param_2;
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  if (0 < *param_3) {
    iVar2 = 0;
    do {
      FUN_0001cfe0(param_1,*puVar1);
      iVar2 = iVar2 + 1;
      if (puVar1[1] != 0) {
        FUN_00025c58(param_1);
      }
      FUN_0001cfe0(param_1,puVar1[2]);
      puVar1 = puVar1 + 4;
    } while (iVar2 < *param_3);
    puVar1 = (undefined4 *)*param_2;
  }
  FUN_0001cfe0(param_1,puVar1);
  return;
}
