// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：curl_easy_init
// 地址：0x24380
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 curl_easy_init(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 local_1c [2];

  while( true ) {
    do {
      iVar2 = DAT_00076dc0;
      iVar3 = DAT_00076dbc;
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
  if ((DAT_00076dbc == 0) && (iVar2 = FUN_0002405c(3,1), iVar2 != 0)) {
    DataMemoryBarrier(0x1b);
    DAT_00076dc0 = iVar3;
    local_1c[0] = 0;
  }
  else {
    DataMemoryBarrier(0x1b);
    DAT_00076dc0 = 0;
    iVar3 = FUN_0004bb24(local_1c);
    if (iVar3 != 0) {
      return 0;
    }
  }
  return local_1c[0];
}
