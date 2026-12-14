// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_00049608
// 地址：0x49608
// 组件：hostapd
// 反编译器：Ghidra 12.2

bool FUN_00049608(int param_1)

{
  if (param_1 == 2) {
    return true;
  }
  return param_1 == 8;
}
