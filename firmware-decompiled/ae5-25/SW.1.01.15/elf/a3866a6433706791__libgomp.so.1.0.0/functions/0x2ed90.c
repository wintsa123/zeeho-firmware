// 功能：调用 acc_get_device_num 并返回其结果。
// 名称：acc_get_device_num_h_
// 地址：0x2ed90
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 acc_get_device_num_h_(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = acc_get_device_num(*param_1);
  return uVar1;
}
