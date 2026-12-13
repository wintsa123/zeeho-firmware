// 功能：功能未能确认。
// 名称：FUN_0002e760
// 地址：0x2e760
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_0002e760(int param_1,uint *param_2)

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
