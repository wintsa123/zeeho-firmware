// 功能：检查 SRCU 某个 batch 的所有 per-CPU 读侧计数是否为零
// 名称：try_check_zero
// 地址：0xc0442ca0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 try_check_zero(int param_1,int param_2,int param_3)

{
  while ((*(int *)(*(int *)(param_1 + 4) + param_2 * 4) != 0 ||
         (*(int *)(*(int *)(param_1 + 4) + (param_2 + 2) * 4) !=
          *(int *)(*(int *)(param_1 + 4) + (param_2 + 2) * 4)))) {
    param_3 = param_3 + -1;
    if (param_3 == 0) {
      return 0;
    }
    (*DAT_c078d1b4)(0x10624c);
  }
  return 1;
}
