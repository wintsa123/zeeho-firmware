// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eba0，操作全局量 DAT_00075874，根据条件分支处理，包含循环遍历。
// 名称：FUN_000202b0
// 地址：0x202b0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_000202b0(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == 0) {
    return;
  }
  piVar3 = (int *)(param_1 + -4);
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0x400));
  do {
    piVar3 = piVar3 + 1;
    piVar1 = (int *)*piVar3;
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      FUN_0001eba0(piVar1);
      piVar1 = (int *)iVar2;
    }
  } while (piVar3 != (int *)(param_1 + 0x3fc));
  (*DAT_00075874)(param_1);
  return;
}
