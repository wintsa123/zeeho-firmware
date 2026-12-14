// 功能：执行指定连接的角色发现：设置连接待处理位 0x01 后由状态机发送角色查询命令。
// 名称：lib_gap_discovery_role
// 地址：0x59640
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void lib_gap_discovery_role(undefined4 param_1)

{
  int iVar1;

  iVar1 = hci_connection_for_bd_addr_and_type(param_1,0xff);
  if (iVar1 != 0) {
    if (-1 < (int)(*(uint *)(iVar1 + 0x1c) << 0x1f)) {
      *(uint *)(iVar1 + 0x1c) = *(uint *)(iVar1 + 0x1c) | 1;
      FUN_00058010();
      return;
    }
  }
  return;
}
