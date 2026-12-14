// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x1000000、0x10000、0x100，返回处理结果。
// 名称：FUN_000118f0
// 地址：0x118f0
// 组件：pngfix
// 反编译器：Ghidra 12.2

int FUN_000118f0(int param_1,uint param_2)

{
  return (uint)*(byte *)(param_1 + (param_2 + 3 & 7)) +
         (uint)*(byte *)(param_1 + (param_2 & 7)) * 0x1000000 +
         (uint)*(byte *)(param_1 + (param_2 + 1 & 7)) * 0x10000 +
         (uint)*(byte *)(param_1 + (param_2 + 2 & 7)) * 0x100;
}
