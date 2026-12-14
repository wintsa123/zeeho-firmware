// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_000ab3b6
// 地址：0xab3b6
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000ab3b6(int param_1,int param_2)

{
  if (param_1 - 0x13U < 3) {
    return true;
  }
  if (param_2 == 0) {
    return param_1 - 0xfU < 4;
  }
  return false;
}
