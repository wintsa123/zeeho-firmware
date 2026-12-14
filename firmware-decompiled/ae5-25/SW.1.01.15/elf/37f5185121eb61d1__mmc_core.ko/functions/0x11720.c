// 功能：实现 mmc_set_clock：设置、写入或发送数据；调用 warn_slowpath_null，使用字符串 "drivers/mmc/core/core.c"，根据条件分支处理，读写参数对象字段。
// 名称：mmc_set_clock
// 地址：0x11720
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

void mmc_set_clock(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  if ((param_2 != 0) && (param_2 < *(uint *)(param_1 + 0x14c))) {
    warn_slowpath_null("drivers/mmc/core/core.c",0x47d,param_3,*(uint *)(param_1 + 0x14c),param_4);
  }
  if (*(uint *)(param_1 + 0x150) <= param_2) {
    param_2 = *(uint *)(param_1 + 0x150);
  }
  *(uint *)(param_1 + 0x198) = param_2;
  (**(code **)(*(int *)(param_1 + 0x144) + 0xc))(param_1,param_1 + 0x198);
  return;
}
