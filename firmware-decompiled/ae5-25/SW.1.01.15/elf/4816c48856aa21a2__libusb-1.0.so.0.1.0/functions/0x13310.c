// 功能：实现 libusb_get_port_path：查询、读取或获取所需数据；操作全局量 LAB_00012af0。
// 名称：libusb_get_port_path
// 地址：0x13310
// 组件：libusb-1.0.so.0.1.0
// 反编译器：Ghidra 12.2

void libusb_get_port_path
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  (*(code *)&LAB_00012af0)(param_2,param_3,param_4);
  return;
}
