// 功能：功能未能确认；可见将 param_1 写入 DAT_00048fe4 的操作。
// 名称：BTSrv_regBTServiceCallback
// 地址：0x1ab0c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ab36) */

void BTSrv_regBTServiceCallback(int param_1)

{
  if (param_1 != 0) {
    DAT_00048fe4 = param_1;
  }
  return;
}
