// 功能：功能未能确认；通过 iVar1 + 100 处的函数指针间接调用。
// 名称：debugfs_automount
// 地址：0xc04ec82c
// 组件：Linux
// 反编译器：Ghidra 12.2

void debugfs_automount(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
                    /* WARNING: Could not recover jumptable at 0xc04ec836. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(iVar1 + 100))(iVar1,*(undefined4 *)(*(int *)(iVar1 + 0x28) + 0x120));
  return;
}
