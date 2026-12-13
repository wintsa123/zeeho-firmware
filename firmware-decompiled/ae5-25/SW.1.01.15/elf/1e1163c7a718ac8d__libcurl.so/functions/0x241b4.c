// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：curl_global_init
// 地址：0x241b4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void curl_global_init(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 extraout_r2;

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
      param_3 = extraout_r2;
    }
  }
  FUN_0002405c(param_1,1,param_3,0,param_4);
  DataMemoryBarrier(0x1b);
  DAT_00076dc0 = iVar2;
  return;
}
