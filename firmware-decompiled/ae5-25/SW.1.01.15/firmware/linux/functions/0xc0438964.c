// 功能：功能未能确认；可见对 resched_curr 的调用。
// 名称：switched_to_rt
// 地址：0xc0438964
// 组件：Linux
// 反编译器：Ghidra 12.2

void switched_to_rt(int param_1,int param_2)

{
  if ((*(int *)(param_2 + 0x14) == 1) && (param_2 != *(int *)(param_1 + 0x454))) {
    if (*(int *)(param_2 + 0x18) < *(int *)(*(int *)(param_1 + 0x454) + 0x18)) {
      resched_curr();
      return;
    }
  }
  return;
}
