// 功能：调用 acc_get_num_devices 并返回其结果。
// 名称：acc_get_num_devices_h_
// 地址：0x2ed1c
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 acc_get_num_devices_h_(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = acc_get_num_devices(*param_1);
  return uVar1;
}
