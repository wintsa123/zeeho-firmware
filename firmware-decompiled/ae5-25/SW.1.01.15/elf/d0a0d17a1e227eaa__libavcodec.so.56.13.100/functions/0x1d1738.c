// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_001d1798，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001d1738
// 地址：0x1d1738
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001d1738(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8,undefined4 param_9,undefined4 param_10,int param_11)

{
  uint uVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;

  if ((0 < param_5) && (0 < param_11)) {
    iVar4 = 0;
    pbVar5 = (byte *)(param_3 + param_11 + -1);
    do {
      pbVar2 = (byte *)(param_3 + -1);
      pcVar3 = (char *)(param_1 + -1);
      do {
        while( true ) {
          pbVar2 = pbVar2 + 1;
          uVar1 = ((int)(param_7 * (uint)*pbVar2 * 0x40 + (1 << (param_6 + 5U & 0xff))) >>
                  (param_6 + 6U & 0xff)) + param_8;
          if ((uVar1 & 0xffffff00) == 0) break;
          pcVar3 = pcVar3 + 1;
          *pcVar3 = (char)((int)-uVar1 >> 0x1f);
          if (pbVar5 == pbVar2) goto LAB_001d1798;
        }
        pcVar3 = pcVar3 + 1;
        *pcVar3 = (char)uVar1;
      } while (pbVar5 != pbVar2);
LAB_001d1798:
      iVar4 = iVar4 + 1;
      param_3 = param_3 + param_4;
      pbVar5 = pbVar5 + param_4;
      param_1 = param_1 + param_2;
    } while (param_5 != iVar4);
  }
  return;
}
