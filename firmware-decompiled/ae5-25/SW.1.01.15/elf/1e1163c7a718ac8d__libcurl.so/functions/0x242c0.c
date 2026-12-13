// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：curl_global_cleanup
// 地址：0x242c0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_global_cleanup(void)

{
  bool bVar1;
  int iVar2;

  while( true ) {
    do {
      iVar2 = DAT_00076dc0;
      ExclusiveAccess(0x76dc0);
      bVar1 = (bool)hasExclusiveAccess(0x76dc0);
    } while (!bVar1);
    DAT_00076dc0 = 1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) break;
    while (DAT_00076dc0 != 0) {
      sched_yield();
    }
  }
  if ((DAT_00076dbc == 0) || (iVar2 = DAT_00076dbc + -1, DAT_00076dbc = iVar2, iVar2 != 0)) {
    DataMemoryBarrier(0x1b);
    DAT_00076dc0 = 0;
    return;
  }
  FUN_000565a0();
  FUN_00018eb8();
  DataMemoryBarrier(0x1b);
  DAT_00076dc0 = iVar2;
  return;
}
