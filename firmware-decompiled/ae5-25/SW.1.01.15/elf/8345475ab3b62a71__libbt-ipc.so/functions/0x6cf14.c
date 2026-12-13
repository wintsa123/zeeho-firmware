// 功能：功能未能确认；可见对 linked_list_remove、btFree 的调用。
// 名称：rfcomm_unregister_service
// 地址：0x6cf14
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void rfcomm_unregister_service
               (uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r2;
  int *piVar1;
  undefined8 uVar2;

  piVar1 = (int *)DAT_00162e5c;
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return;
    }
    if (*(byte *)(piVar1 + 2) == param_1) break;
    piVar1 = (int *)*piVar1;
  }
  linked_list_remove(&DAT_00162e5c,piVar1);
  btFree(piVar1);
  uVar2 = linked_list_empty(&DAT_00162e5c);
  if ((int)uVar2 == 0) {
    return;
  }
  l2cap_unregister_service(3,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,param_4);
  return;
}
