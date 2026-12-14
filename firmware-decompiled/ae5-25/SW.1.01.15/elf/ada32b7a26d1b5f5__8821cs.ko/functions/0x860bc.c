// 功能：实现 proc_start_tx_power_idx：初始化、分配或创建对象并建立所需关联；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：proc_start_tx_power_idx
// 地址：0x860bc
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int proc_start_tx_power_idx(undefined4 param_1,int param_2)

{
  if (3 < *(byte *)(param_2 + 1)) {
    param_2 = 0;
  }
  return param_2;
}
