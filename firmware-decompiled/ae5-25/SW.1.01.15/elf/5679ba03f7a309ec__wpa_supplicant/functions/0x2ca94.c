// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xfffffffb，返回处理结果。
// 名称：FUN_0002ca94
// 地址：0x2ca94
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_0002ca94(uint param_1)

{
  if ((param_1 & 0xfffffffb) == 2) {
    return true;
  }
  return param_1 == 4;
}
