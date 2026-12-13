// 功能：功能未能确认；可见对 shutdown、write 的调用。
// 名称：FUN_0001e9a8
// 地址：0x1e9a8
// 组件：adbd
// 反编译器：Ghidra 12.2

void FUN_0001e9a8(int *param_1)

{
  int *piVar1;
  ssize_t sVar2;
  undefined1 local_9;

  local_9 = 0;
  shutdown(*param_1,2);
  do {
    sVar2 = write(param_1[2],&local_9,1);
    if (-1 < sVar2) {
      return;
    }
    piVar1 = __errno_location();
  } while (*piVar1 == 4);
  return;
}
