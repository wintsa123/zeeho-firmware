// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00040112、FUN_00040136、FUN_0002c2a0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00080b00
// 地址：0x80b00
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00080b00(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_c;

  piVar3 = *(int **)(param_2 + 100);
  if (piVar3 != (int *)0x0) {
    if (piVar3[1] != 0) {
      for (local_c = 0; iVar1 = FUN_00040112(piVar3[1]), local_c < iVar1; local_c = local_c + 1) {
        uVar2 = FUN_00040136(piVar3[1],local_c);
        iVar1 = FUN_0002c2a0(uVar2);
        if (param_1 == iVar1) {
          return 2;
        }
      }
    }
    if (*piVar3 != 0) {
      for (local_c = 0; iVar1 = FUN_00040112(*piVar3), local_c < iVar1; local_c = local_c + 1) {
        uVar2 = FUN_00040136(*piVar3,local_c);
        iVar1 = FUN_0002c2a0(uVar2);
        if (param_1 == iVar1) {
          return 1;
        }
      }
    }
  }
  return 3;
}
