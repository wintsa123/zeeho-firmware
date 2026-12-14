// 功能：实现 mmc_set_blockcount：设置、写入或发送数据；调用 memset、mmc_wait_for_cmd，根据条件分支处理。
// 名称：mmc_set_blockcount
// 地址：0x10a00
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_set_blockcount(undefined4 *param_1,ushort param_2,int param_3)

{
  undefined4 local_44;
  uint local_40;
  undefined1 auStack_3c [16];
  undefined4 local_2c;

  memset(auStack_3c,0,0x2c);
  local_40 = (uint)param_2;
  local_44 = 0x17;
  if (param_3 != 0) {
    local_40 = local_40 | 0x80000000;
  }
  local_2c = 0x95;
  mmc_wait_for_cmd(*param_1,&local_44,5);
  return;
}
