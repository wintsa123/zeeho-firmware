// 功能：功能未能确认；可见对 get_hfp_connection_context_for_rfcomm_cid、rfcomm_create_channel 的调用。
// 名称：FUN_00067e28
// 地址：0x67e28
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00067e28(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;

  iVar1 = get_hfp_connection_context_for_rfcomm_cid(param_2);
  if (param_1 != 0xd || iVar1 == 0) {
    return;
  }
  if (*param_3 != '\x01') {
    if (*param_3 != '\x02') {
      return;
    }
    if (param_3[2] == 0) {
      return;
    }
    *(ushort *)(iVar1 + 0x20) = (ushort)(byte)param_3[2];
    return;
  }
  uVar5 = (uint)(byte)param_3[2];
  if (uVar5 == 0) {
    if (*(short *)(iVar1 + 0x20) == 0) {
      uVar5 = 0x51;
      goto LAB_00067e6a;
    }
    if (*(int *)(iVar1 + 8) == 2) {
      pcVar4 = (code *)0x0;
    }
    else {
      pcVar4 = hfp_hf_packet_handler;
    }
    *(code **)(iVar1 + 0x25c) = pcVar4;
    uVar5 = rfcomm_create_channel(pcVar4,iVar1 + 0xc,(char)*(short *)(iVar1 + 0x20),iVar1 + 0x22);
    puVar2 = (undefined1 *)btMalloc(10);
    if (puVar2 != (undefined1 *)0x0) goto LAB_00067e86;
  }
  else {
LAB_00067e6a:
    puVar2 = (undefined1 *)btMalloc(10);
    if (puVar2 == (undefined1 *)0x0) goto LAB_000303e0;
LAB_00067e86:
    iVar3 = blueware_create_event(puVar2,BLUEWARE_HFP_RFC_CONNECTING_IND_STRUCT,uVar5,iVar1 + 0xc);
    if (iVar3 != 0) {
      (*blueware_evt_cb)(*puVar2,puVar2 + 1,9);
      btFree(puVar2);
    }
  }
  if (uVar5 == 0) {
    *(undefined4 *)(iVar1 + 4) = 3;
    return;
  }
LAB_000303e0:
  *(undefined4 *)(iVar1 + 4) = 0;
  linked_list_remove(&DAT_00162e1c,iVar1);
  btFree(iVar1);
  return;
}
