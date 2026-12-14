// 功能：实现 SDBG_CMD_WRITE：设置、写入或发送数据；调用 dispctrl::DispControl::SDBG_CMD_WRITE、MID_DISP_SDBG_CMD_WRITE，返回处理结果。
// 名称：SDBG_CMD_WRITE
// 地址：0x207e2
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SDBG_CMD_WRITE(dispctrl::DebugCmdType_t*) */

int __thiscall dispctrl::DispControl::SDBG_CMD_WRITE(DispControl *this,DebugCmdType_t *param_1)

{
  int iVar1;

  iVar1 = MID_DISP_SDBG_CMD_WRITE(param_1);
  return -(uint)(iVar1 != 0);
}
