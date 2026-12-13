// 功能：功能未能确认；可见对 MessageCancel、hfp_sink_get_state 的调用。
// 名称：btAPI_PBAPC_Download
// 地址：0x4f8ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
btAPI_PBAPC_Download
          (undefined4 param_1,uint param_2,uint param_3,undefined1 param_4,undefined1 param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  pthread_t local_48;
  pthread_attr_t pStack_44;

  MessageCancel(0x45);
  MessageCancel(0x47);
  MessageCancel(0x46);
  if (((DAT_001393d8 & 0xfffffffd) != 1) ||
     (uVar3 = hfp_sink_get_state(), iVar2 = (int)((ulonglong)uVar3 >> 0x20), (uint)uVar3 < 3)) {
    return 0x53;
  }
  if (param_2 != 0) {
    DAT_001393fc = (undefined2)param_3;
    DAT_001393fe = 0;
    _DAT_001393f4 = (ulonglong)param_2;
    if (param_2 == 6) {
      iVar2 = param_3 * -0x55555555;
      _DAT_001393f4 = 0x300000002;
      DAT_001393fc = (undefined2)(param_3 / 3);
    }
    DAT_001393ed = param_5;
    DAT_001393ec = 0;
    DAT_001393ee = param_4;
    DAT_001393f0 = param_1;
  }
  if (DAT_001393ef == '\0') {
    if (DAT_001393d8 == 1) {
      iVar2 = hfp_sink_get_connected_device(&DAT_001393dc,iVar2);
      if ((iVar2 == 0) && (iVar2 = app_get_paired_device(1,&DAT_001393dc,0), iVar2 == 0)) {
        uVar1 = 0x52;
      }
      else {
        uVar1 = btAPI_PBAPC_SDP_Search(&DAT_001393dc);
      }
    }
    else if (DAT_001393d8 == 3) {
      if (DAT_00139404 == -1) {
        MessageSendLater(0x46,0,100);
        uVar1 = 0x50;
      }
      else if (DAT_00139404 == 0) {
        DAT_00139404 = -1;
        if (DAT_001393f4 == 1) {
          AT_INDICATE(0x3e,",%u\r\n");
          uVar1 = 0x50;
        }
        else {
          AT_INDICATE(0x3f,",%u\r\n",1);
          uVar1 = 0x50;
        }
      }
      else {
        pbapc_set_state(4);
        bw_debug(0,"creat-thread:%p",0x4fa91);
        pthread_attr_init(&pStack_44);
        pthread_attr_setdetachstate(&pStack_44,1);
        iVar2 = pthread_create(&local_48,&pStack_44,FUN_0004fa90 + 1,&DAT_00139404);
        bw_debug(0,"start-thread:0x%08x,%d",local_48,iVar2);
        pthread_attr_destroy(&pStack_44);
        uVar1 = 0x50;
      }
    }
    else {
      uVar1 = 0x50;
    }
  }
  else {
    MessageSendLater(0x47,0,500);
    bw_debug(0,"pbap disconnecting ,retry later");
    uVar1 = 0x50;
  }
  return uVar1;
}
