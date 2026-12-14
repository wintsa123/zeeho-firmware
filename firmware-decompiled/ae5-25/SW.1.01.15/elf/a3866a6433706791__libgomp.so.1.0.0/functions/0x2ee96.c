// 功能：实现 acc_on_device_h_：处理相关业务逻辑；调用 acc_on_device，返回处理结果。
// 名称：acc_on_device_h_
// 地址：0x2ee96
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

bool acc_on_device_h_(undefined4 *param_1)

{
  int iVar1;

  iVar1 = acc_on_device(*param_1);
  return iVar1 == 1;
}
