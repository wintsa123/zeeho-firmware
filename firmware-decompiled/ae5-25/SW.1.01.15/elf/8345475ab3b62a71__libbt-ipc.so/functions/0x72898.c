// 功能：处理 GATT 客户端连接/MTU/操作应答事件：更新连接 MTU、状态和结果，上报 Blueware GATT 事件并继续驱动请求状态机。
// 名称：FUN_00072898
// 地址：0x72898
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00072898(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  code *pcVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined2 local_28 [2];
  undefined1 local_24;

  if (param_1 == 0x25) {
    cVar1 = *param_3;
    if (cVar1 == -0x2a) {
      uVar4 = little_endian_read_16(param_3,2);
      if (DAT_00174d38 == uVar4) {
        DAT_00174d91 = 1;
        DAT_00174d92 = '\0';
      }
    }
    else {
      if (cVar1 == -0x29) {
        uVar4 = little_endian_read_16(param_3,2);
        if (DAT_00174d38 != uVar4) goto LAB_000728c8;
        DAT_00174d92 = param_3[0xb];
        DAT_00174d91 = 0;
        DAT_00174d93 = '\0';
        if ((byte)param_3[0xb] == 0) goto LAB_000728c8;
        if ((byte)param_3[0xb] - 5 < 2) {
          DAT_00174d28 = 0;
          libMessageCancel(0x71d81,0);
          local_28[0] = 0x3a0;
          little_endian_store_16(local_28,2,DAT_00174d38);
          local_24 = 0x70;
          pcVar2 = DAT_00174d30;
        }
        else {
          DAT_00174d28 = 0;
          libMessageCancel(0x71d81,0);
          uVar3 = DAT_00174d94;
          local_28[0] = 0x3a0;
          little_endian_store_16(local_28,2,DAT_00174d38);
          local_24 = uVar3;
          pcVar2 = DAT_00174d30;
        }
      }
      else {
        if ((((cVar1 != -0x2b) ||
             (uVar4 = little_endian_read_16(param_3,2), uVar3 = DAT_00174d94, DAT_00174d38 != uVar4)
             ) || (DAT_00174d93 == '\0')) ||
           ((DAT_00174d93 = '\0', param_3[0xb] == '\0' || (DAT_00174d28 == 0)))) goto LAB_000728c8;
        DAT_00174d28 = 0;
        libMessageCancel(0x71d81,0);
        local_28[0] = 0x3a0;
        little_endian_store_16(local_28,2,DAT_00174d38);
        local_24 = uVar3;
        pcVar2 = DAT_00174d30;
      }
      DAT_00174d30 = pcVar2;
      if (DAT_00174d2c != (code *)0x0) {
        (*DAT_00174d2c)((undefined1)local_28[0],0,local_28,5);
      }
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(4,0,local_28,5);
      }
    }
  }
  else {
    if (param_1 != 4) {
      return;
    }
    if (*param_3 == '\x05') {
      uVar4 = little_endian_read_16(param_3,3);
      if (DAT_00174d38 == uVar4) {
        if (DAT_00174d28 != 0) {
          DAT_00174d28 = 0;
          libMessageCancel(0x71d81,0);
          local_28[0] = 0x3a0;
          little_endian_store_16(local_28,2,DAT_00174d38);
          pcVar2 = DAT_00174d30;
          local_24 = 0x1f;
          if (DAT_00174d2c != (code *)0x0) {
            (*DAT_00174d2c)((undefined1)local_28[0],0,local_28,5);
          }
          if (pcVar2 != (code *)0x0) {
            (*pcVar2)(4,0,local_28,5);
          }
        }
        libMessageCancel(0x71d81);
        DAT_00174d28 = 0;
        DAT_00174d42 = 0x17;
        DAT_00174d48 = 0;
        DAT_00174d44 = 0;
        DAT_00174d38 = 0;
        if (((DAT_00174d2c != (code *)0x0) &&
            (puVar6 = (undefined1 *)btMalloc(3), puVar6 != (undefined1 *)0x0)) &&
           (iVar7 = blueware_create_event(puVar6,BLUEWARE_GATT_DISCONNECTED_IND_STRUCT), iVar7 != 0)
           ) {
          (*DAT_00174d2c)(*puVar6,0,puVar6 + 1,2);
          btFree(puVar6);
        }
      }
    }
    else if (((*param_3 == '>') && (param_3[2] == '\n' || param_3[2] == '\x01')) &&
            (param_3[3] == '\0')) {
      uVar4 = little_endian_read_16(param_3,4);
      iVar7 = DAT_00174d28;
      if (DAT_00174d38 != uVar4) {
        if ((DAT_00174d28 != 0) || (iVar5 = hci_connection_for_handle(), iVar5 == 0))
        goto LAB_000728c8;
        DAT_00174d48 = iVar7;
        DAT_00174d44 = 0;
        DAT_00174d38 = (ushort)uVar4;
        DAT_00174d42 = 0x17;
      }
      DAT_00174d3a = param_3[7];
      DAT_00174d28 = iVar7;
      reverse_bd_addr(param_3 + 8,&DAT_00174d3b);
      if (((DAT_00174d2c != (code *)0x0) &&
          (puVar6 = (undefined1 *)btMalloc(0xc), puVar6 != (undefined1 *)0x0)) &&
         (iVar7 = blueware_create_event
                            (puVar6,BLUEWARE_GATT_CONNECTED_IND_STRUCT,DAT_00174d38,DAT_00174d3a,
                             &DAT_00174d3b), iVar7 != 0)) {
        (*DAT_00174d2c)(*puVar6,0,puVar6 + 1,0xb);
        btFree(puVar6);
      }
    }
  }
LAB_000728c8:
  FUN_00072108();
  return;
}
