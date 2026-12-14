// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0x2000000、0x200、0x100，返回处理结果。
// 名称：FUN_00035fc2
// 地址：0x35fc2
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_00035fc2(uint param_1,int param_2)

{
  if ((param_1 == 0x2000000) && ((param_2 == 0x200 || (param_2 == 0x100)))) {
    return true;
  }
  return (param_1 & 0x12a0000) != 0;
}
