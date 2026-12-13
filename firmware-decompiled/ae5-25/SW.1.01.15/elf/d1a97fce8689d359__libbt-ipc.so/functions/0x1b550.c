// 功能：功能未能确认；可见将 0 写入 DAT_00048fec 的操作。
// 名称：BTSppMgr_unregSppCallback
// 地址：0x1b550
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001b57e) */

void BTSppMgr_unregSppCallback(int *param_1)

{
  if (*param_1 != 0) {
    DAT_00048fec = 0;
  }
  return;
}
