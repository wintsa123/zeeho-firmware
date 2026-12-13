// 功能：功能未能确认。
// 名称：trigger_dyntick_cpu
// 地址：0xc044416c
// 组件：Linux
// 反编译器：Ghidra 12.2

void trigger_dyntick_cpu(int param_1,int param_2)

{
  if (((*(char *)(param_1 + 0x11) != '\0') && (-1 < *(int *)(param_2 + 0x14) << 0xc)) &&
     (*(char *)(param_1 + 0x12) != '\0')) {
    if (*(int *)(param_2 + 8) - *(int *)(param_1 + 8) < 0) {
      *(int *)(param_1 + 8) = *(int *)(param_2 + 8);
    }
  }
  return;
}
