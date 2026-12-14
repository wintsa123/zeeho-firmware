// 功能：释放 sysctl header 引用：param 为空直接返回，否则递减 header+4 的使用计数，计数归零时调用 unuse_table_part_0 完成等待唤醒，使注销流程可继续。
// 名称：sysctl_head_finish
// 地址：0xc04caac4
// 组件：Linux
// 反编译器：Ghidra 12.2

void sysctl_head_finish(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 4) + -1;
  *(int *)(param_1 + 4) = iVar1;
  if (iVar1 == 0) {
    unuse_table_part_0();
  }
  return;
}
