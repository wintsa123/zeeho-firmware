// 功能：内部函数：作为内部辅助例程执行数据处理；包含循环遍历，返回处理结果。
// 名称：FUN_000976f2
// 地址：0x976f2
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_000976f2(byte *param_1)

{
  byte *pbVar1;

  do {
    do {
      pbVar1 = param_1;
      param_1 = pbVar1 + 1;
    } while (*pbVar1 == 0x20);
  } while (*pbVar1 - 9 < 5);
  return pbVar1;
}
