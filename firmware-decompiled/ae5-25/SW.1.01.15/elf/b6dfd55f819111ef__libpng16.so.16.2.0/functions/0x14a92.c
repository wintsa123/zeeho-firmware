// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，使用常量 0xffffffdf，返回处理结果。
// 名称：FUN_00014a92
// 地址：0x14a92
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

bool FUN_00014a92(uint param_1)

{
  if ((param_1 == 0x20) || (param_1 - 0x30 < 10)) {
    return true;
  }
  return (param_1 & 0xffffffdf) - 0x41 < 0x1a;
}
