// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_000dc63c
// 地址：0xdc63c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

uint FUN_000dc63c(uint param_1)

{
  if (5 < param_1) {
    param_1 = 10;
  }
  return param_1;
}
