// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e38fc、FUN_000e6ef0，使用字符串 " Command:"，并访问全局量 DAT_0010eb50，根据条件分支处理。
// 名称：FUN_000de584
// 地址：0xde584
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000de584(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 in_r3;

  piVar2 = (int *)FUN_000e38fc();
  if (piVar2 == (int *)0x0) {
    return;
  }
  FUN_000e6ef0("\nCommand: ");
  iVar3 = *piVar2;
  uVar1 = extraout_r2;
  while (iVar3 != 0) {
    FUN_000e6ef0("%s ");
    piVar2 = piVar2 + 1;
    uVar1 = extraout_r2_00;
    iVar3 = *piVar2;
  }
  FUN_000e6ef0(&DAT_0010eb50,0,uVar1,in_r3);
  return;
}
