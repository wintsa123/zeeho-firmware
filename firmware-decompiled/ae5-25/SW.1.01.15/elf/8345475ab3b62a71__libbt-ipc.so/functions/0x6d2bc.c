// 功能：SERIAL_AAP 服务事件处理器：处理 RFCOMM 连接请求、数据发送/信用与断开事件，接受或拒绝连接、更新 AAP 会话状态并上报 SERIAL_CONNECTING/CONNECTED/DISCONNECTED/MORE_SPACE 事件。
// 名称：FUN_0006d2bc
// 地址：0x6d2bc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0006d2bc(int param_1,uint param_2,undefined1 *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int local_28;
  short local_24;

  if (param_1 == 9) {
    if (DAT_00162ef8 == (code *)0x0) {
      return;
    }
    if (DAT_00162ed8 == param_2) {
      (*DAT_00162ef8)(9,0);
      return;
    }
    return;
  }
  if (param_1 != 10) {
    return;
  }
  RFCOMM_EVENT_DEBUG("SERIAL_AAP",param_3,param_4);
  switch(*param_3) {
  case 1:
    reverse_bd_addr(param_3 + 2,&local_28);
    if (param_3[8] == DAT_00162ee0) {
      if (DAT_00162ecc != 1) {
        bw_debug(0,"dlci already exist,state:%u");
        little_endian_read_16(param_3,9);
        rfcomm_decline_connection();
        return;
      }
    }
    else if (DAT_00162ecc != 1) {
      bw_debug(0,"reject,no resources");
      little_endian_read_16(param_3,9);
      rfcomm_decline_connection();
      return;
    }
    uVar6 = little_endian_read_16(param_3,9);
    _DAT_00162ed6 = CONCAT22((short)uVar6,DAT_00162ed6);
    DAT_00162ee0 = param_3[8];
    DAT_00162ed0 = local_28;
    DAT_00162ed4 = local_24;
    rfcomm_accept_connection(uVar6);
    if (DAT_00162ecc != 2) {
      bw_debug(0,"%s STATE:[%u][%u]","SERIAL_AAP",DAT_00162ecc,2);
      DAT_00162ecc = 2;
    }
    puVar4 = (undefined1 *)btMalloc(0xc);
    if ((puVar4 != (undefined1 *)0x0) &&
       (iVar7 = blueware_create_event(puVar4,BLUEWARE_SERIAL_CONNECTING_IND_STRUCT,2,0,0,&local_28),
       iVar7 != 0)) {
      (*blueware_evt_cb)(*puVar4,puVar4 + 1,0xb);
      btFree(puVar4);
    }
    break;
  case 2:
    reverse_bd_addr(param_3 + 3,&local_28);
    if (param_3[0xb] == DAT_00162ee0) {
      if ((local_28 != DAT_00162ed0) || (local_24 != DAT_00162ed4)) goto LAB_0006d3a8;
LAB_0006d4ba:
      DAT_00162ed0 = local_28;
      uVar2 = 0;
      DAT_00162ed4 = local_24;
      if (param_3[2] == '\0') {
        uVar2 = little_endian_read_16(param_3,0xc);
      }
      _DAT_00162ed6 = CONCAT22(uVar2,DAT_00162ed6);
      uVar2 = 0;
      if (param_3[2] == '\0') {
        uVar2 = little_endian_read_16(param_3,9);
      }
      _DAT_00162ed6 = CONCAT62(_DAT_00162ed8,uVar2);
      if (param_3[2] == '\0') {
        uVar3 = little_endian_read_16(param_3,0xe);
        if (uVar3 < 0x29a) {
          uVar2 = little_endian_read_16(param_3,0xe);
        }
        else {
          uVar2 = 0x29a;
        }
      }
      else {
        uVar2 = 0;
      }
      uVar1 = 0;
      _DAT_00162ed6 = CONCAT26(uVar2,_DAT_00162ed6);
      if (param_3[2] == '\0') {
        uVar1 = little_endian_read_16(param_3,0x10);
      }
      _DAT_00162ed6 = CONCAT24(uVar1,_DAT_00162ed6);
      puVar4 = (undefined1 *)btMalloc(0x10);
      if (puVar4 != (undefined1 *)0x0) {
        iVar7 = blueware_create_event
                          (puVar4,BLUEWARE_SERIAL_CONNECTED_IND_STRUCT,2,0,param_3[2],&local_28,
                           DAT_00162edc,DAT_00162ed8);
        if (iVar7 != 0) {
          (*blueware_evt_cb)(*puVar4,puVar4 + 1,0xf);
          btFree(puVar4);
        }
      }
      if (param_3[2] == '\0') {
        if (DAT_00162ecc != 3) {
          bw_debug(0,"%s STATE:[%u][%u]","SERIAL_AAP",DAT_00162ecc,3);
          DAT_00162ecc = 3;
        }
        rfcomm_request_can_send_now_event(DAT_00162ed8);
      }
      else if (DAT_00162ecc != 1) {
        bw_debug(0,"%s STATE:[%u][%u]","SERIAL_AAP",DAT_00162ecc,1);
        DAT_00162ecc = 1;
      }
    }
    else {
      if (DAT_00162ecc == 2) {
        if ((local_28 == DAT_00162ed0) && (local_24 == DAT_00162ed4)) goto LAB_0006d4ba;
      }
      else {
LAB_0006d3a8:
        if (DAT_00162ecc == 1) goto LAB_0006d4ba;
      }
      bw_debug(0,"UNHANDLED!!!");
      little_endian_read_16(param_3,9);
      rfcomm_disconnect();
    }
    break;
  case 3:
    uVar3 = little_endian_read_16(param_3,2);
    if (DAT_00162ed8 != uVar3) {
      bw_debug(0,"UNHANDLED!!!");
      return;
    }
    _DAT_00162ed6 = 0;
    if (DAT_00162ecc != 1) {
      bw_debug(0,"%s STATE:[%u][%u]","SERIAL_AAP",DAT_00162ecc,1);
      DAT_00162ecc = 1;
    }
    iVar7 = 1;
    puVar4 = (undefined1 *)btMalloc(4);
    if (puVar4 == (undefined1 *)0x0) {
      return;
    }
    iVar5 = blueware_create_event(puVar4,BLUEWARE_SERIAL_DISCONNECTED_IND_STRUCT,2,0);
    goto joined_r0x0006d36e;
  case 6:
    iVar7 = 2;
    puVar4 = (undefined1 *)btMalloc(5);
    if (puVar4 == (undefined1 *)0x0) {
      return;
    }
    iVar5 = blueware_create_event(puVar4,BLUEWARE_SERIAL_MORE_SPACE_IND_STRUCT,2);
joined_r0x0006d36e:
    if (iVar5 != 0) {
      (*blueware_evt_cb)(*puVar4,puVar4 + 1,iVar7 + 2);
      btFree(puVar4);
    }
  }
  return;
}
