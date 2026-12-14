// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mmc_set_initial_state、_cond_resched，读写参数对象字段。
// 名称：FUN_00011838
// 地址：0x11838
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00011838(int param_1)

{
  *(undefined4 *)(param_1 + 0x198) = 0;
  *(undefined2 *)(param_1 + 0x19c) = 0;
  *(undefined1 *)(param_1 + 0x1a0) = 0;
  mmc_set_initial_state();
  _cond_resched();
  (*_device_add)(0xccccb60);
  return;
}
