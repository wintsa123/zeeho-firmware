// 功能：实现 mobilebackup2_receive_message：查询、读取或获取所需数据；调用 device_link_service_receive_message，根据条件分支处理，返回处理结果。
// 名称：mobilebackup2_receive_message
// 地址：0x23f78
// 组件：libimobiledevice.so
// 反编译器：Ghidra 12.2

int mobilebackup2_receive_message(undefined4 *param_1)

{
  int iVar1;

  iVar1 = device_link_service_receive_message(*param_1);
  if (4 < (iVar1 + 4U & 0xffff)) {
    iVar1 = -0x100;
  }
  return iVar1;
}
