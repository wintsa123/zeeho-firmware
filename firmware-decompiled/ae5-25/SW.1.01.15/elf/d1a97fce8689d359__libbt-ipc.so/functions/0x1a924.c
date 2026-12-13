// 功能：功能未能确认；可见对 is_log_enable、__android_log_print 的调用。
// 名称：BTSrv_getDiscoverableTimeout
// 地址：0x1a924
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTSrv_getDiscoverableTimeout(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = is_log_enable();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,"goc-ipc","%s","BTSrv_getDiscoverableTimeout");
  }
  bVar3 = iVar1 != __stack_chk_guard;
  *param_1 = discoverable_time;
  if (bVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
