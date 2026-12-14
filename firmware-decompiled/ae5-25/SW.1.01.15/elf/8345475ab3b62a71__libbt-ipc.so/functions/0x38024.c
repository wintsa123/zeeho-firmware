// 功能：向 BLE GATT 写数据：依据 APP 状态位走 FIFO(0x12)+AT+GATTSEND，或拼装 AT+LESEND=<长度+2><句柄><hex数据> 发送。
// 名称：BleGattMgr_WriteData
// 地址：0x38024
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

uint BleGattMgr_WriteData
               (undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,byte *param_5,
               ushort param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  byte *pbVar5;
  byte *pbVar4;
  uint uVar6;
  char local_1028 [4112];

  uVar6 = (uint)param_6;
  uVar2 = uVar6;
  bw_debug("[IF]\t","%s,handle:%x,len:%d","BleGattMgr_WriteData",param_2,uVar6);
  uVar3 = (uint)(ushort)theAPP._12_2_;
  if ((int)(uVar3 << 0x1e) < 0) {
    iVar1 = get_fifo_instance();
    iVar1 = (**(code **)(iVar1 + 4))(0x12);
    if (iVar1 != 0) {
      iVar1 = get_fifo_instance();
      uVar3 = (**(code **)(iVar1 + 0x14))(0x12);
      if (uVar6 <= uVar3) {
        iVar1 = get_fifo_instance();
        (**(code **)(iVar1 + 0x18))(0x12,param_5,uVar6);
        iVar1 = send_at_cmd("%s","AT+GATTSEND");
        if (iVar1 < 0) {
          return 1;
        }
      }
    }
    uVar3 = (uint)(ushort)theAPP._12_2_;
  }
  if (-1 < (int)(uVar3 << 0x1d)) {
    bw_debug("[IF]\t","invalid stat:%x,size:%d",uVar3,uVar6,uVar2);
    return 1;
  }
  builtin_strncpy(local_1028,"AT+LESEND",10);
  local_1028[10] = '\0';
  local_1028[0xb] = '\0';
  local_1028[0xc] = '\0';
  local_1028[0xd] = '\0';
  local_1028[0xe] = '\0';
  local_1028[0xf] = '\0';
  iVar1 = snprintf(local_1028 + 0x10,0x1000,"%s=%04X%04x",local_1028,uVar6 + 2,param_2);
  if (uVar6 != 0) {
    pbVar5 = param_5;
    do {
      pbVar4 = pbVar5 + 1;
      snprintf(local_1028 + iVar1 + 0x10,0x1000,"%02X",(uint)*pbVar5);
      iVar1 = iVar1 + 2;
      pbVar5 = pbVar4;
    } while (param_5 + uVar6 != pbVar4);
  }
  local_1028[iVar1 + 0x10] = '\0';
  bw_debug(0,"%s",local_1028 + 0x10);
  uVar2 = send_at_cmd("%s",local_1028 + 0x10);
  return uVar2 >> 0x1f;
}
