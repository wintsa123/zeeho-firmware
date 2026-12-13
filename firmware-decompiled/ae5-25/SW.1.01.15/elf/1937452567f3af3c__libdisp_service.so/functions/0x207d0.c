// 功能：功能未能确认；可见对 MID_DISP_SDBG_CMD_READ 的调用。
// 名称：SDBG_CMD_READ
// 地址：0x207d0
// 组件：libdisp_service.so
// 反编译器：Ghidra 12.2

/* dispctrl::DispControl::SDBG_CMD_READ(dispctrl::DebugCmdType_t*) */

int __thiscall dispctrl::DispControl::SDBG_CMD_READ(DispControl *this,DebugCmdType_t *param_1)

{
  int iVar1;

  iVar1 = MID_DISP_SDBG_CMD_READ(param_1);
  return -(uint)(iVar1 != 0);
}
