// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001dfac、FUN_0002fae8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001e004
// 地址：0x1e004
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0001e004(int *param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = *param_1;
  if (iVar1 == 0) {
    return;
  }
  do {
    while (iVar2 = **(int **)(iVar1 + 8) + -1, **(int **)(iVar1 + 8) = iVar2, iVar2 == 0) {
      FUN_0001dfac();
      FUN_0002fae8(param_1,*param_1);
      iVar1 = *param_1;
      if (iVar1 == 0) {
        return;
      }
    }
    FUN_0002fae8(param_1,*param_1);
    iVar1 = *param_1;
  } while (iVar1 != 0);
  return;
}
