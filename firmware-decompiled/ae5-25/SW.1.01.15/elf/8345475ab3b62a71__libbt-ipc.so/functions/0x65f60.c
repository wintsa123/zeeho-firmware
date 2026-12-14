// 功能：管理 A2DP 打开/关闭指示：连接打开时启动超时定时器并上报 OPENING 指示，关闭时取消定时器、清理上下文并上报 CLOSED 指示。
// 名称：FUN_00065f60
// 地址：0x65f60
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00065f60(int param_1)

{
  undefined1 *puVar1;
  int iVar2;

  iVar2 = DAT_00162ca4;
  if (DAT_00162ca4 != param_1) {
    if (param_1 == 0) {
      if (DAT_00162c98 == 1) {
        libMessageCancel(&DAT_00065f49,0);
      }
      if (DAT_00162c98 == 2) {
        libMessageCancel(0x6609d,0);
      }
      puVar1 = (undefined1 *)btMalloc(0xc);
      if ((puVar1 != (undefined1 *)0x0) &&
         (iVar2 = blueware_create_event
                            (puVar1,BLUEWARE_A2DP_CLOSED_IND_STRUCT,DAT_00162c98,&DAT_00162cb4,
                             iVar2 == 2,DAT_00162cc4), iVar2 != 0)) {
        (*blueware_evt_cb)(*puVar1,puVar1 + 1,0xb);
        btFree(puVar1);
      }
      DAT_00162cc4 = 0;
      DAT_00162ca4 = 0;
    }
    else {
      DAT_00162ca4 = 1;
      if (DAT_00162c98 == 1) {
        libMessageSendLater(&DAT_00065f49,0,20000);
      }
      else {
        libMessageSendLater(0x6609d,0,10000);
      }
      puVar1 = (undefined1 *)btMalloc(10);
      if ((puVar1 != (undefined1 *)0x0) &&
         (iVar2 = blueware_create_event
                            (puVar1,BLUEWARE_A2DP_OPENING_IND_STRUCT,DAT_00162c98,&DAT_00162cb4),
         iVar2 != 0)) {
        (*blueware_evt_cb)(*puVar1,puVar1 + 1,9);
        btFree(puVar1);
        return;
      }
    }
  }
  return;
}
