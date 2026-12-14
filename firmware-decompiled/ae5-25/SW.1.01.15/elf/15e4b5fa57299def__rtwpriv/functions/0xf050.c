// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_0003da68、DAT_0003da6c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0000f050
// 地址：0xf050
// 组件：rtwpriv
// 反编译器：Ghidra 12.2

int FUN_0000f050(uint param_1)

{
  if (DAT_0003da68 < param_1) {
    return 0;
  }
  if (DAT_0003da6c == 0) {
    return 0;
  }
  return param_1 + 0x80 + DAT_0003da6c;
}
