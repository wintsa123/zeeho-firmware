// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009bffc、FUN_0009e662、FUN_0009e05c、FUN_0009e044、FUN_0009ea74，操作全局量 DAT_000d9c2c、DAT_000d9d40，根据条件分支处理，包含循环遍历。
// 名称：FUN_00082b14
// 地址：0x82b14
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00082b14(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_120 [128];
  undefined1 auStack_a0 [128];

  piVar1 = *(int **)(param_1 + 8);
  iVar2 = *piVar1;
  FUN_0009bffc(auStack_a0);
  FUN_0009e662(2,auStack_a0,auStack_120);
  FUN_0009e05c(&DAT_000d9c2c);
  iVar3 = iVar2 * 0x30;
  while (*(int *)(DAT_000d9d40 + iVar2 * 4) != 0) {
    FUN_0009e044(DAT_000d9d3c + iVar3,&DAT_000d9c2c);
  }
  if (piVar1[1] != 0) {
    if (*piVar1 != -1) {
      FUN_0009ea74();
    }
  }
  if (*(code **)(piVar1[0x13] + 0x1c) != (code *)0x0) {
    (**(code **)(piVar1[0x13] + 0x1c))(piVar1 + 0x12);
  }
  if (piVar1[7] != 0) {
    FUN_0008603c();
  }
  FUN_0008603c(piVar1);
  if ((*(char **)(param_1 + 0xc) != (char *)0x0) && (**(char **)(param_1 + 0xc) != '\0')) {
    FUN_0008603c();
  }
  if ((*(char **)(param_1 + 0x10) != (char *)0x0) && (**(char **)(param_1 + 0x10) != '\0')) {
    FUN_0008603c();
  }
  FUN_0008603c(param_1);
  FUN_0009e398(&DAT_000d9c2c);
  FUN_0009e662(2,auStack_120,0);
  FUN_0009deae(DAT_000d9d3c + iVar3);
  return;
}
