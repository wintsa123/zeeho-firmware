// 功能：内部函数：作为内部辅助例程执行数据处理；使用常量 0x10000、0x1000000、0x100，返回处理结果。
// 名称：FUN_42061628
// 地址：0x42061628
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint FUN_42061628(byte *param_1)

{
  uint uVar1;

  uVar1 = (uint)param_1[1] * 0x10000 + (uint)*param_1 * 0x1000000 + (uint)param_1[3] +
          (uint)param_1[2] * 0x100;
  return uVar1 | (int)uVar1 >> 0x1f;
}
