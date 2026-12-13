// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_00036bf4
// 地址：0x36bf4
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_00036bf4(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *__ptr;
  undefined4 *puVar2;

  FUN_000360d8();
  puVar1 = DAT_0007ace0;
  puVar2 = &DAT_0007ace0;
  while( true ) {
    __ptr = puVar1;
    if (__ptr == (undefined4 *)0x0) {
      FUN_0003cd9c(0,"AbortUnlinkAndFree: ERROR: Attempt to abort operation %p not in list",param_1)
      ;
      return;
    }
    if (__ptr == param_1) break;
    puVar1 = (undefined4 *)*__ptr;
    puVar2 = __ptr;
  }
  *puVar2 = *__ptr;
  free(__ptr);
  return;
}
