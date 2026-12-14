// 功能：查询当前 AVRCP 控制器是否已与指定蓝牙地址建立连接（状态>3）。
// 名称：avrcp_controller_connection_for_bd_addr
// 地址：0x64c38
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

bool avrcp_controller_connection_for_bd_addr(void *param_1)

{
  int iVar1;

  iVar1 = memcmp(param_1,&DAT_0015ac78,6);
  if (iVar1 == 0) {
    return 3 < DAT_0015ac84;
  }
  return false;
}
