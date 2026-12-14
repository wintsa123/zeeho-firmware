// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003665d6，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003665c8
// 地址：0x3665c8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003665c8(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  char *pcVar4;
  byte *pbVar5;
  int iVar6;

  pbVar5 = (byte *)(param_2 + 0xf);
  iVar6 = 0x10;
LAB_003665d6:
  do {
    pcVar4 = (char *)(param_1 + -1);
    pbVar2 = pbVar5 + -0x10;
    do {
      while( true ) {
        pbVar3 = pbVar2 + 1;
        uVar1 = (int)(((((short)(ushort)pbVar2[2] * 9 + ((uint)pbVar2[1] * 9 - (uint)*pbVar2)) -
                       (uint)pbVar2[3]) + 8) - param_4) >> 4;
        pbVar2 = pbVar3;
        if ((uVar1 & 0xffffff00) == 0) break;
        pcVar4 = pcVar4 + 1;
        *pcVar4 = (char)((int)-uVar1 >> 0x1f);
        if (pbVar5 == pbVar3) {
          iVar6 = iVar6 + -1;
          param_1 = param_1 + param_3;
          pbVar5 = pbVar5 + param_3;
          if (iVar6 == 0) {
            return;
          }
          goto LAB_003665d6;
        }
      }
      pcVar4 = pcVar4 + 1;
      *pcVar4 = (char)uVar1;
    } while (pbVar5 != pbVar3);
    iVar6 = iVar6 + -1;
    param_1 = param_1 + param_3;
    pbVar5 = pbVar5 + param_3;
    if (iVar6 == 0) {
      return;
    }
  } while( true );
}
