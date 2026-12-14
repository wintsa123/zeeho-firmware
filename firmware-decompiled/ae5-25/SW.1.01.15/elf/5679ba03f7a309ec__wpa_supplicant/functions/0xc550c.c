// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_000c550c
// 地址：0xc550c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

int FUN_000c550c(uint param_1)

{
  if ((param_1 < 9) && ((1 << (param_1 & 0xff) & 0x114U) != 0)) {
    return param_1 * 0x14;
  }
  return 0x14;
}
