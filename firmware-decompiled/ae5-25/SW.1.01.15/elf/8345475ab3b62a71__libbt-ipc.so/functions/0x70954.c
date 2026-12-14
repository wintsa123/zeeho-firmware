// 功能：GATT 连接事件解析器：处理 LE 断开、连接建立和连接参数更新报文，维护本地连接状态并经 blueware 回调上报对应 GATT 事件。
// 名称：FUN_00070954
// 地址：0x70954
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void FUN_00070954(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;

  if (param_1 == 4) {
    if (*param_3 == '\x05') {
      uVar2 = little_endian_read_16(param_3,3);
      if (uVar2 == DAT_00174b08) {
        if (DAT_00174b00 != (code *)0x0) {
          (*DAT_00174b00)(uVar2,0,3,0,0,0);
        }
        DAT_00174b08 = 0;
        DAT_00174b18 = 0;
        DAT_00174aec = 0;
        if (((DAT_00174af8 != (code *)0x0) &&
            (puVar7 = (undefined1 *)btMalloc(3), puVar7 != (undefined1 *)0x0)) &&
           (iVar8 = blueware_create_event(puVar7,BLUEWARE_GATT_DISCONNECTED_IND_STRUCT), iVar8 != 0)
           ) {
          (*DAT_00174af8)(*puVar7,0,puVar7 + 1,2);
          goto LAB_000303e0;
        }
      }
    }
    else if (*param_3 == '>') {
      cVar1 = param_3[2];
      if (cVar1 == '\n' || cVar1 == '\x01') {
        cVar1 = param_3[3];
        if (cVar1 == '\0') {
          DAT_00174b0a = param_3[7];
          reverse_bd_addr(param_3 + 8,&DAT_00174b0b);
          DAT_00174b08 = little_endian_read_16(param_3,4);
          DAT_00174b14 = 0;
          DAT_00174b12 = 0x17;
          DAT_00174b16 = cVar1;
          if (((DAT_00174af8 != (code *)0x0) &&
              (puVar7 = (undefined1 *)btMalloc(0xc), puVar7 != (undefined1 *)0x0)) &&
             (iVar8 = blueware_create_event
                                (puVar7,BLUEWARE_GATT_CONNECTED_IND_STRUCT,DAT_00174b08,DAT_00174b0a
                                 ,&DAT_00174b0b), iVar8 != 0)) {
            (*DAT_00174af8)(*puVar7,0,puVar7 + 1,0xb);
            goto LAB_000303e0;
          }
        }
      }
      else if (((cVar1 == '\x03') && (DAT_00174af8 != (code *)0x0)) &&
              (puVar7 = (undefined1 *)btMalloc(0xc), puVar7 != (undefined1 *)0x0)) {
        cVar1 = param_3[3];
        uVar3 = little_endian_read_16(param_3,4);
        uVar4 = little_endian_read_16(param_3,6);
        uVar5 = little_endian_read_16(param_3,8);
        uVar6 = little_endian_read_16(param_3,10);
        iVar8 = blueware_create_event
                          (puVar7,BLUEWARE_GATT_CONN_PARAM_UPDATE_IND_STRUCT,cVar1,uVar3,uVar4,uVar5
                           ,uVar6);
        if (iVar8 != 0) {
          (*DAT_00174af8)(*puVar7,0,puVar7 + 1,0xb);
LAB_000303e0:
          btFree(puVar7);
          return;
        }
      }
    }
  }
  return;
}
