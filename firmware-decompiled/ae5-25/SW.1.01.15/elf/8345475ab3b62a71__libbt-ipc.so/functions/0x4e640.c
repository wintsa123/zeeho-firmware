// 功能：查询 AAP 当前是否可发送数据（已连接且串口允许发送）。
// 名称：aap_can_send
// 地址：0x4e640
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool aap_can_send(void)

{
  int iVar1;

  if (DAT_00138328 == 3) {
    iVar1 = lib_serial_port_can_send(DAT_00138334);
    return iVar1 != 0;
  }
  return false;
}
