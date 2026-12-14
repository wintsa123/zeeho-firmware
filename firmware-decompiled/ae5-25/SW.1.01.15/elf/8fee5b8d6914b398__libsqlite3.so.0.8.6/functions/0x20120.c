// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000200bc，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00020120
// 地址：0x20120
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_00020120(undefined4 param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_2 == (int *)0x0) {
    return 0;
  }
  iVar3 = *param_2;
  piVar2 = (int *)param_2[1];
  if (0 < iVar3) {
    do {
      if ((*piVar2 != 0) && (iVar1 = FUN_000200bc(param_1), iVar1 != 0)) {
        return 2;
      }
      iVar3 = iVar3 + -1;
      piVar2 = piVar2 + 5;
    } while (iVar3 != 0);
  }
  return 0;
}
