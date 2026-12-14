// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e21544、FUN_ram_02e215b6，使用字符串 "Error! %s failed due to NULL psi-monitor inst…"，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e215de
// 地址：0x2e215de
// 组件：eCos
// 反编译器：Ghidra 12.2

short * FUN_ram_02e215de(int param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x2c) == 0)) {
    FUN_ram_02e6869e("Error! %s failed due to NULL psi-monitor instance!!!\n","xGetWorkingPGPatComp"
                    );
  }
  else {
    iVar1 = FUN_ram_02e21544();
    iVar2 = FUN_ram_02e215b6(param_1);
    if ((iVar1 != 0) && (iVar2 != 0)) {
      for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 4); iVar2 = iVar2 + 1) {
        psVar3 = (short *)(*(int *)(iVar1 + 8) + iVar2 * 4);
        FUN_ram_02e6869e("program_number %d %d\n",**(undefined2 **)(param_1 + 0x2c),*psVar3);
        if (**(short **)(param_1 + 0x2c) == *psVar3) {
          return psVar3;
        }
      }
    }
  }
  return (short *)0x0;
}
