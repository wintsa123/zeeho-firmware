// 功能：功能未能确认。
// 名称：BTHidMgr_regHidDataCallback
// 地址：0x17da4
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017dd0) */

void BTHidMgr_regHidDataCallback(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    DAT_00048fa8 = *param_1;
  }
  return;
}
