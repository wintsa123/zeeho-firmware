// 功能：功能未能确认；可见对 fcntl 的调用。
// 名称：FUN_00032498
// 地址：0x32498
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

void FUN_00032498(int param_1)

{
  uint uVar1;

  uVar1 = fcntl(param_1,1,0);
  if ((int)uVar1 < 0) {
    return;
  }
  fcntl(param_1,2,uVar1 | 1);
  return;
}
