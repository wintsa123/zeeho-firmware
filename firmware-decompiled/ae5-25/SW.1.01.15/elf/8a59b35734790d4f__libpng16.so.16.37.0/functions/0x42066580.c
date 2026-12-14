// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_4206be94、DAT_4206bc94，根据条件分支处理，读写参数对象字段，使用常量 0xff7f、0x7fff、0xffff。
// 名称：FUN_42066580
// 地址：0x42066580
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

uint FUN_42066580(int param_1,uint param_2,int param_3)

{
  uint uVar1;

  if (param_2 < 0xff7f) {
    uVar1 = param_3 * param_1 + 0x40U >> 7;
  }
  else {
    uVar1 = param_1 * 0xff;
  }
  return ((uint)*(ushort *)(&DAT_4206be94 + (uVar1 >> 0xf) * 2) +
          ((uint)(byte)(&DAT_4206bc94)[uVar1 >> 0xf] * (uVar1 & 0x7fff) >> 0xc) & 0xffff) >> 8;
}
