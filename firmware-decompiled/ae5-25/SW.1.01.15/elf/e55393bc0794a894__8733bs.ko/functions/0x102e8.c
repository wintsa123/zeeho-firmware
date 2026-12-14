// 功能：实现 rtw_cmd_clr_isr：处理相关业务逻辑；读写参数对象字段。
// 名称：rtw_cmd_clr_isr
// 地址：0x102e8
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_cmd_clr_isr(int param_1)

{
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  return;
}
