// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x13fcde3、0x400000、0x800000，返回处理结果。
// 名称：FUN_000c91f8
// 地址：0xc91f8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000c91f8(uint param_1)

{
  if (((param_1 & 0x13fcde3) == 0) && (param_1 != 0x400000)) {
    return param_1 == 0x800000;
  }
  return true;
}
