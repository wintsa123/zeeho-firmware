// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003bdf7c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003bded0
// 地址：0x3bded0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003bded0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 char *param_7)

{
  uint uVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;

  pbVar5 = (byte *)(param_1 + param_5 + -1);
  do {
    pbVar4 = (byte *)(param_1 + -1);
    pbVar2 = (byte *)(param_3 + -1);
    do {
      while( true ) {
        pbVar3 = pbVar2 + 1;
        pbVar4 = pbVar4 + 1;
        uVar1 = (int)(short)param_7[7] * (int)(short)(ushort)pbVar2[5] +
                (int)(short)param_7[6] * (int)(short)(ushort)pbVar2[4] +
                (int)(short)param_7[5] * (int)(short)(ushort)pbVar2[3] +
                (int)(short)param_7[4] * (int)(short)(ushort)pbVar2[2] +
                (int)(short)param_7[3] * (int)(short)(ushort)*pbVar3 +
                (int)(short)param_7[2] * (int)(short)(ushort)*pbVar2 +
                (int)(short)*param_7 * (int)(short)(ushort)pbVar2[-2] +
                (int)(short)param_7[1] * (int)(short)(ushort)pbVar2[-1] + 0x40 >> 7;
        pbVar2 = pbVar3;
        if ((uVar1 & 0xffffff00) == 0) break;
        *pbVar4 = (byte)((int)((uint)*pbVar4 + ((int)-uVar1 >> 0x1f & 0xffU) + 1) >> 1);
        if (pbVar5 == pbVar4) goto LAB_003bdf7c;
      }
      *pbVar4 = (byte)((int)(*pbVar4 + uVar1 + 1) >> 1);
    } while (pbVar5 != pbVar4);
LAB_003bdf7c:
    param_1 = param_1 + param_2;
    pbVar5 = pbVar5 + param_2;
    param_3 = param_3 + param_4;
    param_6 = param_6 + -1;
    if (param_6 == 0) {
      return;
    }
  } while( true );
}
