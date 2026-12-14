// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x0001efde，返回处理结果。
// 名称：FUN_0001efb0
// 地址：0x1efb0
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001efb0(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = **(int **)(param_1 + 0x40);
  if (((iVar1 == 0) ||
      (iVar1 = (**(code **)(iVar1 + 0x28))(*(int **)(param_1 + 0x40),0x15,param_2),
      iVar1 == 0 || iVar1 == 0xc)) && (iVar1 = 0, *(char *)(param_1 + 7) == '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0001efde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 0x14))
                      (*(int **)(param_1 + 0x40),*(undefined1 *)(param_1 + 0xc));
    return iVar1;
  }
  return iVar1;
}
