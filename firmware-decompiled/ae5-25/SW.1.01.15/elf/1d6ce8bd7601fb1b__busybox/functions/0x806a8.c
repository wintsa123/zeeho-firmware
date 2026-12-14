// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "0123456789ABCDEF"，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_000806a8
// 地址：0x806a8
// 组件：busybox
// 反编译器：Ghidra 12.2

byte * FUN_000806a8(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;

  pbVar3 = param_2 + param_3;
  pbVar2 = param_1;
  for (; param_2 != pbVar3; param_2 = param_2 + 1) {
    bVar1 = "0123456789ABCDEF"[*param_2 & 0xf];
    *pbVar2 = "0123456789ABCDEF"[*param_2 >> 4] | 0x20;
    pbVar2[1] = bVar1 | 0x20;
    pbVar2 = pbVar2 + 2;
  }
  return param_1 + param_3 * 2;
}
