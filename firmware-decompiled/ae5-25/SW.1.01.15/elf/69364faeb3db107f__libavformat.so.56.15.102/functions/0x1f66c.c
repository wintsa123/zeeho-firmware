// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f66c
// 地址：0x1f66c
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

undefined4 FUN_0001f66c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  byte *pbVar3;
  char *pcVar4;
  char *pcVar5;

  pcVar4 = *(char **)(param_1 + 0xc);
  if ((pcVar4 == *(char **)(param_1 + 8)) || (*pcVar4 == '\n')) {
    uVar2 = 0;
  }
  else {
    pcVar1 = pcVar4;
    do {
      pcVar5 = pcVar1;
      if (*(char **)(param_1 + 8) <= pcVar5) break;
      pcVar1 = pcVar5 + 1;
    } while ((0x17 < (byte)(*pcVar5 - 9)) || ((0x800013U >> (uint)(byte)(*pcVar5 - 9) & 1) == 0));
    *param_2 = pcVar4;
    *(char **)(param_1 + 0xc) = pcVar5;
    *param_3 = pcVar5;
    while( true ) {
      pbVar3 = *(byte **)(param_1 + 0xc);
      if ((*(byte **)(param_1 + 8) <= pbVar3) || (((*pbVar3 & 0xfb) != 9 && (*pbVar3 != 0x20))))
      break;
      *(byte **)(param_1 + 0xc) = pbVar3 + 1;
    }
    uVar2 = 1;
  }
  return uVar2;
}
