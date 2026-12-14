// 功能：实现 mmc_go_idle：处理相关业务逻辑；调用 memset、mmc_set_chip_select、_cond_resched、mmc_wait_for_cmd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mmc_go_idle
// 地址：0x153f0
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 mmc_go_idle(int param_1)

{
  undefined4 uVar1;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_2c;

  memset(&local_44,0,0x34);
  if (-1 < *(int *)(param_1 + 0x174) << 0x1b) {
    mmc_set_chip_select(param_1,1);
    _cond_resched();
    (*_device_add)(0xccccb60);
  }
  local_44 = 0;
  uStack_40 = 0;
  local_2c = 0xc0;
  uVar1 = mmc_wait_for_cmd(param_1,&local_44);
  _cond_resched();
  (*_device_add)(0xccccb60);
  if ((*(uint *)(param_1 + 0x174) & 0x10) == 0) {
    mmc_set_chip_select(param_1);
    _cond_resched();
    (*_device_add)(0xccccb60);
  }
  *(byte *)(param_1 + 0x1a8) = *(byte *)(param_1 + 0x1a8) & 0xfe;
  return uVar1;
}
