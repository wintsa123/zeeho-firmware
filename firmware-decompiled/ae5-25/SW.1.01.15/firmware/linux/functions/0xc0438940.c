// 功能：功能未能确认；可见对 resched_curr 的调用。
// 名称：prio_changed_rt
// 地址：0xc0438940
// 组件：Linux
// 反编译器：Ghidra 12.2

void prio_changed_rt(int param_1,int param_2,int param_3)

{
  if (*(int *)(param_2 + 0x14) == 1) {
    if (param_2 == *(int *)(param_1 + 0x454)) {
      if (param_3 < *(int *)(param_2 + 0x18)) goto LAB_c043895e;
    }
    else if (*(int *)(param_2 + 0x18) < *(int *)(*(int *)(param_1 + 0x454) + 0x18)) {
LAB_c043895e:
      resched_curr();
      return;
    }
  }
  return;
}
