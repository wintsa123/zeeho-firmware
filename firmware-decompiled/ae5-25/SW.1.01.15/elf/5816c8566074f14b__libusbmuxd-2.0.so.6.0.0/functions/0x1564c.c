// 功能：功能未能确认；可见调用方 usbmuxd_events_unsubscribe。
// 名称：FUN_0001564c
// 地址：0x1564c
// 组件：libusbmuxd-2.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001564c(undefined4 *param_1,void *param_2)

{
  int param5;
  undefined4 *puVar1;
  int iVar2;

  param5 = param_1[1];
  if (0 < param5) {
    iVar2 = 0;
    puVar1 = (undefined4 *)*param_1;
    do {
      iVar2 = iVar2 + 1;
      if ((void *)*puVar1 == param_2) {
        *puVar1 = 0;
        return 0;
      }
      puVar1 = puVar1 + 1;
    } while (param5 != iVar2);
  }
  fprintf(stderr,"%s: WARNING: element %p not present in collection %p (cap %d)","collection_remove"
          ,param_2,param_1,param5);
  return 0xffffffff;
}
