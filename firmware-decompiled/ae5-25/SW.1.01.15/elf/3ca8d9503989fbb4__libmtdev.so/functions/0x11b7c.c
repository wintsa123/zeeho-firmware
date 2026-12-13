// 功能：功能未能确认；可见对 poll 的调用。
// 名称：mtdev_idle
// 地址：0x11b7c
// 组件：libmtdev.so
// 反编译器：Ghidra 12.2

bool mtdev_idle(int param_1,int param_2,int param_3)

{
  int iVar1;
  pollfd local_10;

  local_10.events = 1;
  local_10.revents = 0;
  if (*(int *)(*(int *)(param_1 + 0x154) + 0x1c) == *(int *)(*(int *)(param_1 + 0x154) + 0x20)) {
    local_10.fd = param_2;
    iVar1 = poll(&local_10,1,param_3);
    return iVar1 < 1;
  }
  return false;
}
