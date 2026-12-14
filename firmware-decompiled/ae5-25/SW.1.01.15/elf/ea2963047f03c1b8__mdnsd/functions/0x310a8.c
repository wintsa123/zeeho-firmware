// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，使用常量 0xffff、0x101，返回处理结果。
// 名称：FUN_000310a8
// 地址：0x310a8
// 组件：mdnsd
// 反编译器：Ghidra 12.2

uint FUN_000310a8(byte *param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;

  for (pbVar2 = param_1; (pbVar2 < param_2 && (uVar1 = (uint)*pbVar2, uVar1 < 0x40));
      pbVar2 = pbVar2 + uVar1 + 1) {
    if (uVar1 == 0) {
      return (uint)(pbVar2 + (1 - (int)param_1)) & 0xffff;
    }
  }
  return 0x101;
}
