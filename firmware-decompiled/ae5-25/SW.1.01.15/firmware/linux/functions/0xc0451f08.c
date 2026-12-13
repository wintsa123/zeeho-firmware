// 功能：处理 each_cpu_mask 事件。
// 名称：on_each_cpu_mask
// 地址：0xc0451f08
// 组件：Linux
// 反编译器：Ghidra 12.2

void on_each_cpu_mask(int *param_1,code *param_2,undefined4 param_3)

{
  if (*param_1 << 0x1f < 0) {
    disableIRQinterrupts();
    (*param_2)(param_3);
    return;
  }
  return;
}
