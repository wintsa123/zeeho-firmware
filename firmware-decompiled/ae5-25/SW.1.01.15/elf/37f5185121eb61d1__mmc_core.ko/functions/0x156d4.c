// 功能：实现 mmc_spi_set_crc：设置、写入或发送数据；调用 memset、mmc_wait_for_cmd，根据条件分支处理，读写参数对象字段。
// 名称：mmc_spi_set_crc
// 地址：0x156d4
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_spi_set_crc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_44;
  undefined4 local_40;
  undefined1 auStack_3c [16];
  undefined4 local_2c;

  memset(auStack_3c,0,0x2c);
  local_44 = 0x3b;
  local_2c = 0x80;
  local_40 = param_2;
  iVar1 = mmc_wait_for_cmd(param_1,&local_44,0);
  if (iVar1 == 0) {
    *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xfe | (byte)param_2 & 1;
  }
  return;
}
