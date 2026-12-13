// 功能：将 param_2 写入 param_1 偏移 0x208 处的字段。
// 名称：rtw_macid_ctl_init_drop_reg
// 地址：0x41d08
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void rtw_macid_ctl_init_drop_reg(int param_1,undefined2 param_2)

{
  *(undefined2 *)(param_1 + 0x208) = param_2;
  return;
}
