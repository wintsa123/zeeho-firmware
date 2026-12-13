// 功能：功能未能确认；可见对 le_central_set_state、AT_INDICATE_LE_CHARACTERISTIC 的调用。
// 名称：FUN_0004d43c
// 地址：0x4d43c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0004d43c(void)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  ushort uVar4;
  ushort uVar5;

  if (DAT_00128244 == 0) {
    le_central_set_state(3);
    AT_INDICATE_LE_CHARACTERISTIC(&DAT_001281f6,&DAT_00128210,&DAT_0012822a);
    return;
  }
  uVar4 = DAT_00128244 & 1;
  if ((DAT_00128244 & 1) == 0) {
    uVar5 = DAT_00128244 & 2;
    if ((DAT_00128244 & 2) != 0) {
      cVar1 = lib_gatt_client_write_using_handle
                        (uVar4,(undefined2)DAT_001281c8,_DAT_00128214,2,&DAT_000d7650);
      bw_debug(uVar4,"turn on notification hdl:%x,ret:%x",_DAT_00128214,cVar1);
      goto LAB_0004d4ae;
    }
    if ((DAT_00128244 & 4) != 0) {
      cVar1 = lib_gatt_client_write_using_handle
                        (uVar5,(undefined2)DAT_001281c8,_DAT_0012822e,2,&DAT_000d7650);
      bw_debug(uVar5,"turn on notification hdl:%x,ret:%x",_DAT_0012822e,cVar1);
      goto LAB_0004d4ae;
    }
    bw_debug(DAT_00128244 & 4,"%s,line:[%d],failed:[%d]","le_central_enable_notification",0x14f,0x51
            );
  }
  else {
    cVar1 = lib_gatt_client_write_using_handle
                      (0,(undefined2)DAT_001281c8,_DAT_001281fa,2,&DAT_000d7650);
    bw_debug(0,"turn on notification hdl:%x,ret:%x",_DAT_001281fa,cVar1);
LAB_0004d4ae:
    if (cVar1 == '\0') {
      uVar3 = (uint)DAT_00128244;
      if ((int)(uVar3 << 0x1f) < 0) {
        DAT_00128244 = DAT_00128244 & 0xfffe;
      }
      else if ((int)(uVar3 << 0x1e) < 0) {
        DAT_00128244 = DAT_00128244 & 0xfffd;
      }
      else if ((int)(uVar3 << 0x1d) < 0) {
        DAT_00128244 = DAT_00128244 & 0xfffb;
      }
      uVar2 = 6;
      goto LAB_0002e42c;
    }
    bw_debug(0,"%s,line:[%d],failed:[%d]","le_central_enable_notification",0x14f,cVar1);
  }
  uVar2 = 3;
  DAT_00128244 = 0;
LAB_0002e42c:
  le_central_set_state(uVar2);
  return;
}
