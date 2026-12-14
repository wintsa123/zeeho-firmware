// 功能：GATT 外设写回调：把收到的数据写入 FIFO 槽0x11并上报 AT_INDICATE_GATT_INCOMING_DATA，处理 UUID 数据与客户端配置写。
// 名称：FUN_0004ba00
// 地址：0x4ba00
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0004ba00(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,ushort param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;

  uVar5 = (uint)param_6;
  iVar1 = le_server_uuid_for_handle(param_2);
  uVar6 = uVar5;
  bw_debug(0,"att_write_callback,handle=0x%04x,uuid=0x%04x buffer_size %d",param_2,iVar1,uVar5);
  if (param_2 == 0x10) {
    if (uVar5 != 0) {
      bw_debug(0,"%s,%d","peripheral_handle_received_data",uVar5,uVar6);
      if (-1 < (int)thePeripheral._0_4_) {
        iVar2 = get_fifo_instance();
        uVar3 = (**(code **)(iVar2 + 0x14))(0x11);
        if (uVar3 < uVar5) {
          bw_debug(0,"FID_GATT_RX_OVERFLOW");
          iVar2 = get_fifo_instance();
          (**(code **)(iVar2 + 0xc))(0x11);
        }
        iVar2 = get_fifo_instance();
        (**(code **)(iVar2 + 0x18))(0x11,param_5,uVar5);
        iVar2 = get_fifo_instance();
        uVar4 = (**(code **)(iVar2 + 0x10))(0x11);
        bw_debug(0,"gatt_rx:%d,remaining:%d",uVar5,uVar4);
        Blueware_EnableProc(&LAB_0004bee0_1,4);
      }
      AT_INDICATE_GATT_INCOMING_DATA(0,g_gattId,param_5,uVar5);
    }
  }
  else if ((param_2 == 0xffff) && (uVar5 != 0)) {
    uVar6 = uVar5;
    bw_debug(0,"%s,0x%x,%d","peripheral_handle_received_uuid_data",0xffff,uVar5);
    AT_INDICATE_GATT_INCOMING_DATA(0,param_1,param_5,uVar5);
  }
  if (iVar1 == 0x2902) {
    bw_debug(0,"write client config,handle=0x%04x",param_2,0x2902,uVar6);
    return 0;
  }
  return 0;
}
