// 功能：检查 for_release。
// 名称：check_for_release
// 地址：0xc0458c88
// 组件：Linux
// 反编译器：Ghidra 12.2

void check_for_release(int param_1)

{
  int iVar1;

  if (-1 < *(int *)(param_1 + 0x68) << 0x1f) {
    return;
  }
  if (((*(int *)(param_1 + 0x74) == 0) && (iVar1 = css_has_online_children(), iVar1 == 0)) &&
     (*(int *)(param_1 + 0x3c) << 0x1e < 0)) {
    queue_work_on(1,0,param_1 + 0x108);
    return;
  }
  return;
}
