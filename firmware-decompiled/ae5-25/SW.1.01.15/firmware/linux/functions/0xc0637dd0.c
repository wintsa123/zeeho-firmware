// 功能：功能未能确认；可见对 __bpf_prog_release_part_0 的调用。
// 名称：bpf_prog_destroy
// 地址：0xc0637dd0
// 组件：Linux
// 反编译器：Ghidra 12.2

void bpf_prog_destroy(int param_1)

{
  if (*(int *)(param_1 + 8) == 1) {
    return;
  }
  __bpf_prog_release_part_0();
  return;
}
