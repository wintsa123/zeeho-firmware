// 功能：调用 memset 按字节填充内存。
// 名称：mmc_set_dsr
// 地址：0x153c0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_set_dsr(int param_1)

{
  undefined4 local_44;
  uint uStack_40;
  undefined1 auStack_3c [48];

  memset(auStack_3c,0,0x2c);
  uStack_40 = *(int *)(param_1 + 0x278) << 0x10 | 0xffff;
  local_44 = 4;
  mmc_wait_for_cmd(param_1,&local_44,3);
  return;
}
