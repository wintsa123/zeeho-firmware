// 功能：功能未能确认；通过 iVar1 + 0x28 处的函数指针间接调用。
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
