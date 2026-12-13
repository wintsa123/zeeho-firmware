// 功能：功能未能确认；可见对 synchronize_sched、kfree 的调用。
// 名称：replace_mount_options
// 地址：0xc04a5680
// 组件：Linux
// 反编译器：Ghidra 12.2

void replace_mount_options(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x278);
  *(undefined4 *)(param_1 + 0x278) = param_2;
  if (iVar1 == 0) {
    return;
  }
  synchronize_sched();
  kfree(iVar1);
  return;
}
