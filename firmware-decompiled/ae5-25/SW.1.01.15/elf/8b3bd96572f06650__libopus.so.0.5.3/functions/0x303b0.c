// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffc，返回处理结果。
// 名称：FUN_000303b0
// 地址：0x303b0
// 组件：libopus.so.0.5.3
// 反编译器：Ghidra 12.2

undefined4 FUN_000303b0(uint param_1,undefined1 *param_2)

{
  if ((int)param_1 < 0xfc) {
    *param_2 = (char)param_1;
    return 1;
  }
  *param_2 = (char)(param_1 | 0xfffffffc);
  param_2[1] = (char)((int)(param_1 - ((param_1 | 0xfffffffc) & 0xff)) >> 2);
  return 2;
}
