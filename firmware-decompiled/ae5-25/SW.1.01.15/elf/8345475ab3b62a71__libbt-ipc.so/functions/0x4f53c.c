// 功能：处理 PBAP 事件：GEOP/通道打开关闭、SDP、电话本大小、下载开始/完成，并写入电话本文件及上报 AT 事件。
// 名称：pbapc_evt_callback
// 地址：0x4f53c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void pbapc_evt_callback(undefined4 param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  char cVar2;
  undefined1 uVar3;
  void *__ptr;
  undefined4 uVar4;
  uint __size;
  int iVar5;
  undefined4 uVar6;
  FILE *__s;
  int iVar7;
  uint uVar8;
  void *local_28;
  undefined2 uStack_24;

  uVar4 = DAT_001393f8;
  iVar7 = DAT_001393f4;
  switch(*param_2) {
  case 1:
    reverse_bd_addr(param_2 + 3,&local_28);
    DAT_001393e8 = little_endian_read_16(param_2,9);
    uVar1 = param_2[2];
    uVar4 = bd_addr_to_str(&local_28);
    uVar3 = param_2[0xb];
    uVar6 = little_endian_read_16(param_2,0xc);
    bw_debug(0,"BLUEWARE_PBAPC_GEOP_CONNECTED_IND status:%02x,addr:%s,rfc:%d,psm:%04x,mtu:%d",uVar1,
             uVar4,uVar3,uVar6,DAT_001393e8);
    DAT_001393e2 = param_2[0xb];
    DAT_001393e4 = little_endian_read_16(param_2,0xc);
    if (param_2[2] != '\0') goto LAB_0004f7a4;
    DAT_001393dc = local_28;
    DAT_001393e0 = uStack_24;
    break;
  case 2:
    reverse_bd_addr(param_2 + 3,&local_28);
    uVar1 = param_2[2];
    uVar4 = bd_addr_to_str(&local_28);
    uVar3 = param_2[9];
    uVar6 = little_endian_read_16(param_2,10);
    bw_debug(0,"BLUEWARE_PBAPC_PEER_SDP_IND status:%02x,addr:%s,rfc:%d,psm:%04x",uVar1,uVar4,uVar3,
             uVar6);
    uVar1 = param_2[2];
    uVar3 = param_2[9];
    uVar4 = little_endian_read_16(param_2,10);
    AT_INDICATE_PBAPC_CHAN_NR(&local_28,uVar1,uVar3,uVar4);
    if (param_2[2] != '\0') goto LAB_0004f7a4;
    DAT_001393e2 = param_2[9];
    DAT_001393e4 = little_endian_read_16(param_2,10);
    DAT_001393dc = local_28;
    DAT_001393e0 = uStack_24;
    iVar7 = lib_pbap_client_connect(&local_28,DAT_001393e2,DAT_001393e4,DAT_001393ed,0);
    bw_debug(0,"pbapc connect result:%02x",iVar7);
    if (iVar7 == 0) {
      pbapc_set_state(2);
    }
    break;
  case 3:
    reverse_bd_addr(param_2 + 3,&local_28);
    uVar1 = param_2[2];
    uVar4 = bd_addr_to_str(&local_28);
    bw_debug(0,"BLUEWARE_PBAPC_CHAN_OPENED_IND status:%02x,addr:%s",uVar1,uVar4);
    if (param_2[2] != '\0') goto LAB_0004f7a4;
    DAT_001393dc = local_28;
    DAT_001393e0 = uStack_24;
    pbapc_set_state(3);
    break;
  case 4:
    bw_debug(0,"BLUEWARE_PBAPC_CHAN_CLOSED_IND");
LAB_0004f7a4:
    pbapc_set_state(1);
    return;
  case 5:
    MessageCancel(0x46);
    uVar1 = param_2[2];
    uVar4 = little_endian_read_16(param_2,3);
    bw_debug(0,"BLUEWARE_PBAPC_BOOK_SIZE_IND,success:%d,%d",uVar1,uVar4);
    DAT_00139404 = little_endian_read_16(param_2,3);
    if (DAT_001393f4 == 1) {
      if (param_2[2] == '\0') {
        DAT_00139400 = param_2[2];
        AT_INDICATE(0x3e,",%u\r\n",0);
        MessageSendLater(0x45,0,0);
        return;
      }
      AT_INDICATE(0x3b,&DAT_00095964,DAT_00139404);
    }
    if ((int)((uint)*(byte *)(theAPP._0_4_ + 0xbd) << 0x1b) < 0) {
      MessageSendLater(0x47,0);
    }
    break;
  case 6:
    bw_debug(0,"BLUEWARE_PBAPC_DOWNLOAD_START_IND");
    pbapc_set_state(4);
    return;
  case 7:
    cVar2 = param_2[2];
    __size = lib_pbap_get_phonebook_data(&local_28);
    bw_debug(0,"pbapc_handle_pb_data:%d,%d",__size,cVar2);
    __ptr = local_28;
    if (__size != 0) {
      if ((*(char *)(theAPP._0_4_ + 0xbd) < '\0') &&
         (__s = fopen(&DAT_00139449,"a+"), __s != (FILE *)0x0)) {
        fwrite(__ptr,__size,1,__s);
        fclose(__s);
      }
      iVar7 = get_fifo_instance();
      iVar7 = (**(code **)(iVar7 + 4))(10);
      if (iVar7 != 0) {
        iVar7 = get_fifo_instance();
        uVar8 = (**(code **)(iVar7 + 0x14))(10);
        if (uVar8 < __size) {
          iVar7 = get_fifo_instance();
          uVar4 = (**(code **)(iVar7 + 0x14))(10);
          bw_debug(0,"%s overflow %d %d","pbapc_handle_pb_data",uVar4,__size);
          iVar7 = get_fifo_instance();
          (**(code **)(iVar7 + 0xc))(10);
        }
        iVar7 = get_fifo_instance();
        (**(code **)(iVar7 + 0x18))(10,local_28,__size);
      }
    }
    if (cVar2 == '\0') {
      DAT_001393ea = '\0';
    }
    else if (DAT_001393ea == '\0') {
      if (DAT_001393ec == '\0') {
        MessageSendLater(0x42,0);
      }
    }
    else {
      DAT_001393ea = '\0';
      lib_pbap_client_abort();
    }
    break;
  case 8:
    iVar5 = get_fifo_instance();
    uVar6 = (**(code **)(iVar5 + 0x10))(10);
    bw_debug(0,"BLUEWARE_PBAPC_DOWNLOAD_COMPLETE_IND,%d,%d,%d",iVar7,uVar4,uVar6);
    DAT_00139400 = 1;
    return;
  case 9:
    uVar4 = lib_pbap_get_phonebook_data(&local_28);
    bw_debug(0,"card list:%d",uVar4);
    FUN_0004ea68(local_28,uVar4);
    break;
  default:
    bw_debug(0,"unhandle pbapc event:%02x");
  }
  return;
}
