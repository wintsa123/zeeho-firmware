// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "release render source fail "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02dc9c72
// 地址：0x2dc9c72
// 组件：eCos
// 反编译器：Ghidra 12.2

int FUN_ram_02dc9c72(int param_1)

{
  if (param_1 - 1U < 0x1c) {
    return (int)"release render source fail\n"[param_1 + 0x1b];
  }
  return 0;
}
