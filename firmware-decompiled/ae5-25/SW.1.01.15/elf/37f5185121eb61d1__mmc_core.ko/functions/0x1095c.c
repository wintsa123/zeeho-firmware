// 功能：实现 mmc_wait_for_cmd：执行同步、等待或加解锁操作；调用 memset、warn_slowpath_null、__memzero、mmc_wait_for_req，使用字符串 "drivers/mmc/core/core.c"，根据条件分支处理，读写参数对象字段。
// 名称：mmc_wait_for_cmd
// 地址：0x1095c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

undefined4 mmc_wait_for_cmd(int param_1,int param_2,undefined4 param_3)

{
  undefined1 auStack_44 [4];
  int local_40;

  memset(auStack_44,0,0x34);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0x1a8) << 0x1e)) {
    warn_slowpath_null("drivers/mmc/core/core.c",0x339);
  }
  __memzero(param_2 + 8,0x10);
  *(undefined4 *)(param_2 + 0x1c) = param_3;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  local_40 = param_2;
  mmc_wait_for_req(param_1,auStack_44);
  return *(undefined4 *)(param_2 + 0x20);
}
