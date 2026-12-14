// 功能：内部函数：作为内部辅助例程执行数据处理；调用 mmc_select_drive_strength、mmc_set_driver_type，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000133a8
// 地址：0x133a8
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void FUN_000133a8(undefined4 *param_1)

{
  undefined4 uVar1;
  int local_c;

  uVar1 = mmc_select_drive_strength
                    (param_1,param_1[0x8f],*(byte *)((int)param_1 + 0x299) | 1,&local_c);
  param_1[0xcb] = uVar1;
  if (local_c == 0) {
    return;
  }
  mmc_set_driver_type(*param_1);
  return;
}
