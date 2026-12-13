// 功能：功能未能确认。
// 名称：lib_gap_le_set_advertising_data
// 地址：0x56d2c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_le_set_advertising_data(undefined4 param_1)

{
  *(undefined4 *)(DAT_00159b68 + 0x4c) = param_1;
  return;
}
