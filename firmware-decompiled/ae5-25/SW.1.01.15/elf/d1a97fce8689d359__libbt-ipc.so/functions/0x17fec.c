// 功能：功能未能确认；可见将 0 写入 DAT_00048fb8 的操作。
// 名称：BTPhoneMgr_BTPhonebook_unregPhonebookCallback
// 地址：0x17fec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0001801c) */

void BTPhoneMgr_BTPhonebook_unregPhonebookCallback(int *param_1)

{
  if ((param_1 != (int *)0x0) && (*param_1 != 0)) {
    DAT_00048fb8 = 0;
  }
  return;
}
