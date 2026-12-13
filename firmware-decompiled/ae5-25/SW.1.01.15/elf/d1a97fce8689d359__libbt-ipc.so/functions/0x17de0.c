// 功能：功能未能确认；可见将 0 写入 DAT_00048fa8 的操作。
// 名称：BTHidMgr_unregHidDataCallback
// 地址：0x17de0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x00017e0c) */

void BTHidMgr_unregHidDataCallback(int param_1)

{
  if (param_1 != 0) {
    DAT_00048fa8 = 0;
  }
  return;
}
