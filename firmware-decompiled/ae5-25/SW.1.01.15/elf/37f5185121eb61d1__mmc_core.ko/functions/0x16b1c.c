// 功能：实现 mmc_sd_get_max_clock：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x1a2，返回处理结果。
// 名称：mmc_sd_get_max_clock
// 地址：0x16b1c
// 组件：mmc_core.ko
// 反编译器：Ghidra 12.2

int mmc_sd_get_max_clock(int *param_1)

{
  int iVar1;

  if (*(byte *)(*param_1 + 0x1a2) - 1 < 2) {
    iVar1 = param_1[0xb2];
  }
  else {
    iVar1 = param_1[0x80];
  }
  return iVar1;
}
