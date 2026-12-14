// 功能：添加 BLE GATT Primary Service：记录 gattId 与 UUID 长度，十六进制打印 UUID 字节后返回 0（无实际注册动作）。
// 名称：BleGattMgr_addPrimaryService
// 地址：0x38174
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BleGattMgr_addPrimaryService(undefined4 param_1,int param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;

  bw_debug("[IF]\t","%s gattId %d,sdUuidLen %d","BleGattMgr_addPrimaryService",param_1,param_3);
  if (0 < param_3) {
    pbVar1 = (byte *)(param_2 + -1);
    pbVar2 = pbVar1 + param_3;
    do {
      pbVar1 = pbVar1 + 1;
      printf("0x%02x ",(uint)*pbVar1);
    } while (pbVar1 != pbVar2);
  }
  puts("\r");
  return 0;
}
