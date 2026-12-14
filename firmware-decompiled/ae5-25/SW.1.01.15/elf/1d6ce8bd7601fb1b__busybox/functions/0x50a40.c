// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c，操作全局量 DAT_000d9a80，根据条件分支处理，包含循环遍历。
// 名称：FUN_00050a40
// 地址：0x50a40
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00050a40(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;

  iVar1 = DAT_000d9a80;
  if (*(int *)(DAT_000d9a80 + 100) != 0) {
    piVar2 = *(int **)(DAT_000d9a80 + 0x6c);
    while( true ) {
      piVar2 = piVar2 + 1;
      if (*piVar2 == 0) break;
      FUN_0008603c();
    }
    FUN_0008603c(*(undefined4 *)(iVar1 + 0x6c));
  }
  *param_2 = *param_1;
  *(undefined4 *)(iVar1 + 0x6c) = param_1[1];
  *(undefined4 *)(iVar1 + 0x68) = param_1[2];
  *(undefined4 *)(iVar1 + 100) = param_1[3];
  return;
}
