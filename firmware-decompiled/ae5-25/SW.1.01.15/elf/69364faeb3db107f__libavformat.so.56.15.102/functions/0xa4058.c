// 功能：内部函数：作为内部辅助例程执行数据处理；使用字符串 "0123456789ABCDEF"，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000a4058
// 地址：0xa4058
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_000a4058(char *param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;

  if (param_4 == 0) {
    pcVar4 = "0123456789ABCDEF";
  }
  else {
    pcVar4 = "0123456789abcdef0123456789ABCDEF";
  }
  if (0 < param_3) {
    pbVar1 = (byte *)(param_2 + -1);
    pcVar2 = param_1;
    do {
      pbVar1 = pbVar1 + 1;
      pcVar3 = pcVar2 + 2;
      *pcVar2 = pcVar4[*pbVar1 >> 4];
      pcVar2[1] = pcVar4[*pbVar1 & 0xf];
      pcVar2 = pcVar3;
    } while (param_1 + param_3 * 2 != pcVar3);
  }
  return;
}
