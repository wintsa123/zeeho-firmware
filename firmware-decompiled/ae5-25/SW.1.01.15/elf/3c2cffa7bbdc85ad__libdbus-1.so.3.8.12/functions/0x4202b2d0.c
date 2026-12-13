// 功能：功能未能确认；可见调用方 dbus_watch_handle。
// 名称：FUN_4202b2d0
// 地址：0x4202b2d0
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

void FUN_4202b2d0(int param_1,uint *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 8);
  if (-1 < iVar1 << 0x1f) {
    *param_2 = *param_2 & 0xfffffffe;
    iVar1 = *(int *)(param_1 + 8);
  }
  if (-1 < iVar1 << 0x1e) {
    *param_2 = *param_2 & 0xfffffffd;
  }
  return;
}
