// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00180c78，根据条件分支处理，返回处理结果。
// 名称：FUN_000a5114
// 地址：0xa5114
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_000a5114(uint param_1,ushort param_2)

{
  if (param_1 < 0x80) {
    return (*(ushort *)(&DAT_00180c78 + param_1 * 2) & param_2) != 0;
  }
  return false;
}
