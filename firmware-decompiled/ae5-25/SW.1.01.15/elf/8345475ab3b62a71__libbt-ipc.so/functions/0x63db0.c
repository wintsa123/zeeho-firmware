// 功能：AVCTP 连接事件回调：处理 L2CAP 事件/连接请求，解析连接确认与配置，生成连接指示并查询远端 SDP。
// 名称：avrcp_packet_handler
// 地址：0x63db0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void avrcp_packet_handler
               (int param_1,undefined4 param_2,char *param_3,undefined4 param_4,undefined4 *param_5)

{
  char cVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 local_28;
  undefined2 local_24;

  if (param_1 == 8) {
    L2CAP_EVENT_DEBUG("AVCTP");
    cVar1 = *param_3;
    if (cVar1 == '\x02') {
      reverse_bd_addr(param_3 + 3,&local_28);
      cVar1 = param_3[2];
      uVar2 = little_endian_read_16(param_3,0xd);
      if (cVar1 == '\0') {
        iVar4 = little_endian_read_16(param_3,0xb);
        if (iVar4 == 0x17) {
          *(undefined2 *)((int)param_5 + 6) = uVar2;
          *param_5 = local_28;
          *(undefined2 *)(param_5 + 1) = local_24;
          uVar2 = little_endian_read_16(param_3,0x13);
          *(undefined2 *)(param_5 + 2) = uVar2;
          *(undefined8 *)(param_5 + 0x68) = 0xff;
          param_5[0x6d] = 0xff;
          param_5[3] = 4;
          puVar5 = (undefined1 *)btMalloc(0xc);
          if ((puVar5 != (undefined1 *)0x0) &&
             (iVar4 = blueware_create_event
                                (puVar5,BLUEWARE_AVCP_CONNECTED_IND_STRUCT,0,&local_28,
                                 *(undefined2 *)((int)param_5 + 10)), iVar4 != 0)) {
            (*blueware_evt_cb)(*puVar5,puVar5 + 1,0xb);
            btFree(puVar5);
          }
          lib_avctp_controller_query_remote_sdp(&local_28);
        }
      }
      else {
        memset(param_5,0,0x3f4);
        *(undefined1 *)((int)param_5 + 0x16) = 0xff;
        *(undefined1 *)(param_5 + 0xfc) = 0xff;
        param_5[0x6d] = 0xff;
        uVar2 = avrcp_get_next_cid();
        *(undefined2 *)((int)param_5 + 10) = uVar2;
        puVar5 = (undefined1 *)btMalloc(0xc);
        if ((puVar5 != (undefined1 *)0x0) &&
           (iVar4 = blueware_create_event
                              (puVar5,BLUEWARE_AVCP_CONNECTED_IND_STRUCT,cVar1,&local_28,
                               *(undefined2 *)((int)param_5 + 10)), iVar4 != 0)) {
          (*blueware_evt_cb)(*puVar5,puVar5 + 1,0xb);
          btFree(puVar5);
        }
      }
    }
    else if (cVar1 == '\x03') {
      uVar3 = little_endian_read_16(param_3,2);
      puVar5 = (undefined1 *)btMalloc(6);
      if ((puVar5 != (undefined1 *)0x0) &&
         (iVar4 = blueware_create_event
                            (puVar5,BLUEWARE_AVCP_DISCONNECTED_IND_STRUCT,uVar3,param_3[4]),
         iVar4 != 0)) {
        (*blueware_evt_cb)(*puVar5,puVar5 + 1,5);
        btFree(puVar5);
      }
      memset(param_5,0,0x3f4);
      *(undefined1 *)((int)param_5 + 0x16) = 0xff;
      *(undefined1 *)(param_5 + 0xfc) = 0xff;
      param_5[0x6d] = 0xff;
      uVar2 = avrcp_get_next_cid();
      *(undefined2 *)((int)param_5 + 10) = uVar2;
    }
    else if (cVar1 == '\x01') {
      reverse_bd_addr(param_3 + 2,&local_28);
      uVar3 = little_endian_read_16(param_3,0xc);
      iVar4 = little_endian_read_16(param_3,10);
      if ((iVar4 == 0x17) && (*(short *)((int)param_5 + 6) == 0)) {
        *(short *)((int)param_5 + 6) = (short)uVar3;
        *param_5 = local_28;
        *(undefined2 *)(param_5 + 1) = local_24;
        param_5[3] = 3;
        puVar5 = (undefined1 *)btMalloc(9);
        if ((puVar5 != (undefined1 *)0x0) &&
           (iVar4 = blueware_create_event(puVar5,BLUEWARE_AVCP_CONNECTEING_IND_STRUCT,&local_28),
           iVar4 != 0)) {
          (*blueware_evt_cb)(*puVar5,puVar5 + 1,8);
          btFree(puVar5);
        }
        l2cap_accept_connection(uVar3);
      }
      else {
        l2cap_decline_connection(param_2,0x67);
      }
    }
  }
  return;
}
