// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_0001412c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000123a4
// 地址：0x123a4
// 组件：libthai.so.0.1.4
// 反编译器：Ghidra 12.2

undefined1 FUN_000123a4(int param_1,uint param_2)

{
  if (param_2 < 4) {
    return (&UNK_0001412c)[param_2 + param_1 * 4];
  }
  return 0;
}
