// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x10000、0x1000000、0x100，返回处理结果。
// 名称：FUN_0001a2fc
// 地址：0x1a2fc
// 组件：unzip
// 反编译器：Ghidra 12.2

int FUN_0001a2fc(byte *param_1)

{
  return (uint)param_1[2] * 0x10000 + (uint)param_1[3] * 0x1000000 + (uint)*param_1 +
         (uint)param_1[1] * 0x100;
}
