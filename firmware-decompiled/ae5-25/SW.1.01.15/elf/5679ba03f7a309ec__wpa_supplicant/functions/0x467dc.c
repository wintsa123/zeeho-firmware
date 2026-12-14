// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x200、0x100，返回处理结果。
// 名称：FUN_000467dc
// 地址：0x467dc
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

bool FUN_000467dc(int param_1)

{
  if ((((param_1 == 0x200) || (param_1 == 0x100)) || (param_1 == 0x10)) || (param_1 == 0x40)) {
    return true;
  }
  return param_1 == 8;
}
