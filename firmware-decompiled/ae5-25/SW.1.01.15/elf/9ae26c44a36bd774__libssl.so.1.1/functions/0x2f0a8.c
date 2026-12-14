// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 UNK_00056a9c，根据条件分支处理，返回处理结果。
// 名称：FUN_0002f0a8
// 地址：0x2f0a8
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined * FUN_0002f0a8(uint param_1)

{
  if (param_1 < 9) {
    return &UNK_00056a9c + param_1 * 8;
  }
  return (undefined *)0x0;
}
