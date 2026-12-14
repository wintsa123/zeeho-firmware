// 功能：sysvipc proc 的 show 回调：用 seq_puts 输出对应 IPC 类型（msg/sem/shm）的列标题行。
// 名称：sysvipc_proc_show
// 地址：0xc04fb00c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sysvipc_proc_show(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(*(int *)(param_1 + 0x48) + 4);
  if (param_2 == 1) {
    seq_puts(param_1,*(undefined4 *)(iVar2 + 4));
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0xc04fb016. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(iVar2 + 0xc))();
  return uVar1;
}
