// 功能：添加 BLE GATT Characteristic Service：记录 gattId/UUID 长度/属性，十六进制打印 UUID 与值字节后返回 0（仅日志占位）。
// 名称：BleGattMgr_addCharacService
// 地址：0x381cc
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
BleGattMgr_addCharacService
          (undefined4 param_1,int param_2,int param_3,undefined4 param_4,byte *param_5,
          ushort param_6)

{
  byte *pbVar1;
  byte *pbVar2;

  bw_debug("[IF]\t","%s gattId %d sdUuidLen %d property 0x%x","BleGattMgr_addCharacService",param_1,
           param_3,param_4);
  if (0 < param_3) {
    pbVar1 = (byte *)(param_2 + -1);
    pbVar2 = pbVar1 + param_3;
    do {
      pbVar1 = pbVar1 + 1;
      printf("0x%02x ",(uint)*pbVar1);
    } while (pbVar1 != pbVar2);
  }
  puts("\r");
  if (param_6 != 0) {
    pbVar1 = param_5;
    do {
      pbVar2 = pbVar1 + 1;
      printf("0x%02x ",(uint)*pbVar1);
      pbVar1 = pbVar2;
    } while (param_5 + param_6 != pbVar2);
  }
  puts("\r");
  return 0;
}
