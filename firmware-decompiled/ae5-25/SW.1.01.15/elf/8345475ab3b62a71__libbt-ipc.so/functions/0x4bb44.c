// 功能：构造并设置 BLE 外设广播数据：从应用数据库读取名称与地址，写入广播字段并打印十六进制。
// 名称：le_peripheral_set_adv_data
// 地址：0x4bb44
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void le_peripheral_set_adv_data(void)

{
  int iVar1;
  undefined4 in_r3;

  iVar1 = app_get_database();
  thePeripheral._46_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  thePeripheral._34_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  thePeripheral._38_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  thePeripheral[0x1a] = 0;
  thePeripheral[0x1b] = 0;
  thePeripheral._28_2_ = 0;
  thePeripheral._30_2_ = thePeripheral._46_2_;
  thePeripheral._32_2_ = thePeripheral._48_2_;
  thePeripheral._42_4_ = 0;
  thePeripheral._50_4_ = thePeripheral._34_4_;
  thePeripheral._54_4_ = thePeripheral._38_4_;
  if (*(byte *)(iVar1 + 0x67) - 1 < 0x1f) {
    memcpy(thePeripheral + 0x1b,(void *)(iVar1 + 0x68),(uint)*(byte *)(iVar1 + 0x67));
    thePeripheral[0x1a] = *(undefined1 *)(iVar1 + 0x67);
  }
  else {
    thePeripheral._28_2_ = 0x201;
    thePeripheral._30_2_ = 0xff0d;
    thePeripheral[0x1b] = 2;
    little_endian_store_16(0x12816b,5,0xfea,2,in_r3);
    little_endian_store_32(0x12816b,7,0xaabb0002);
    iVar1 = app_get_database();
    reverse_bd_addr(iVar1 + 0x18,0x128176);
    thePeripheral[0x1a] = 0x11;
  }
  hexdump("advdata",0x12816b,thePeripheral[0x1a]);
  *(undefined4 *)(DAT_00159b68 + 0x4c) = 0x12816a;
  return;
}
