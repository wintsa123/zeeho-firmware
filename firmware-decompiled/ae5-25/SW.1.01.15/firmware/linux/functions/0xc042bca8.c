// 功能：功能未能确认；可见对 put_pwq_unlocked_part_0、kfree 的调用。
// 名称：apply_wqattrs_cleanup
// 地址：0xc042bca8
// 组件：Linux
// 反编译器：Ghidra 12.2

void apply_wqattrs_cleanup(int param_1)

{
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    put_pwq_unlocked_part_0();
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    put_pwq_unlocked_part_0();
  }
  if (*(int *)(param_1 + 4) != 0) {
    kfree();
  }
  kfree(param_1);
  return;
}
