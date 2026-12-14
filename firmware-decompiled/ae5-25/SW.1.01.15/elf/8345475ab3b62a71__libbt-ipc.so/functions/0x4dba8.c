// 功能：查询 SPP 当前是否可发送数据（已连接且串口允许发送）。
// 名称：spp_can_send
// 地址：0x4dba8
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool spp_can_send(void)

{
  int iVar1;

  if (DAT_00135258 == 3) {
    iVar1 = lib_serial_port_can_send(DAT_00135264);
    return iVar1 != 0;
  }
  return false;
}
