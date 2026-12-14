// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000951ba、FUN_00095240、FUN_0008603c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000951da
// 地址：0x951da
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000951da(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;

  iVar4 = 0;
  while( true ) {
    if ((int)param_1[1] <= iVar4) break;
    iVar2 = iVar4 * 0x24 + param_1[7];
    if (*(int *)(iVar2 + 0x1c) != 0) {
      FUN_000951ba();
    }
    if (*(int *)(iVar2 + 0x14) == 0) {
      if (*(int *)(iVar2 + 0x18) != 0) {
        *(undefined4 *)(*(int *)(iVar2 + 0x18) + 8) = 0;
      }
    }
    else {
      FUN_00095240();
    }
    piVar3 = (int *)*(int *)(iVar2 + 0x20);
    while (piVar3 != (int *)0x0) {
      if (piVar3[1] != 0) {
        FUN_0008603c();
      }
      iVar2 = *piVar3;
      FUN_0008603c(piVar3);
      piVar3 = (int *)iVar2;
    }
    iVar4 = iVar4 + 1;
  }
  FUN_0008603c();
  FUN_0008603c(param_1[6]);
  uVar1 = *param_1;
  FUN_0008603c(param_1);
  return uVar1;
}
