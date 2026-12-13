// 功能：功能未能确认；可见将 param_1 写入 DAT_00048fe8 的操作。
// 名称：BTSrv_regBTConnectionCallback
// 地址：0x1ab48
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001ab72) */

void BTSrv_regBTConnectionCallback(int param_1)

{
  if (param_1 != 0) {
    DAT_00048fe8 = param_1;
  }
  return;
}
