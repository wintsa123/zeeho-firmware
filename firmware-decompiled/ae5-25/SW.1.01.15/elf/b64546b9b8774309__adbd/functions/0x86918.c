// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000869fa、FUN_00040112、FUN_00040136、FUN_0003fe3e、FUN_000869c8，操作全局量 DAT_000e5260，根据条件分支处理，包含循环遍历。
// 名称：FUN_00086918
// 地址：0x86918
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_00086918(int param_1)

{
  int *piVar1;
  int iVar2;
  int local_c;

  FUN_000869fa();
  local_c = FUN_00040112(DAT_000e5260);
  while (local_c = local_c + -1, -1 < local_c) {
    piVar1 = (int *)FUN_00040136(DAT_000e5260,local_c);
    if (((piVar1[4] < 1) && (*piVar1 != 0)) || (param_1 != 0)) {
      FUN_0003fe3e(DAT_000e5260,local_c);
      FUN_000869c8(piVar1);
    }
  }
  iVar2 = FUN_00040112(DAT_000e5260);
  if (iVar2 == 0) {
    FUN_000400e2(DAT_000e5260);
    DAT_000e5260 = 0;
  }
  return;
}
