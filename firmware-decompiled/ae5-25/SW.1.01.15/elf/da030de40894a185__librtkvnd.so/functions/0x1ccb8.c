// 功能：功能未能确认；可见对 timer_delete、__errno_location 的调用。
// 名称：OsFreeTimer
// 地址：0x1ccb8
// 组件：librtkvnd.so
// 反编译器：Ghidra 12.2

int OsFreeTimer(timer_t param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  iVar2 = timer_delete(param_1);
  uVar1 = stdout;
  if (iVar2 == 0) {
    return 0;
  }
  piVar3 = __errno_location();
  bw_debug(uVar1,"timer_delete fail with errno(%d)",*piVar3);
  return iVar2;
}
