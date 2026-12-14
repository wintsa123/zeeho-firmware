// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_003661b4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_003661a0
// 地址：0x3661a0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003661a0(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  byte *pbVar3;
  byte *pbVar2;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;

  pbVar5 = (byte *)(param_1 + 0xf);
  iVar6 = 0x10;
LAB_003661b4:
  do {
    pbVar4 = pbVar5 + -0x10;
    pbVar3 = (byte *)(param_2 + -1);
    do {
      while( true ) {
        pbVar2 = pbVar3 + 1;
        pbVar4 = pbVar4 + 1;
        uVar1 = (int)(((short)(ushort)pbVar3[2] * 0x12 +
                       (short)(ushort)*pbVar2 * 0x35 + (uint)*pbVar3 * -4 + (uint)pbVar3[3] * -3 +
                      0x20) - param_4) >> 6;
        pbVar3 = pbVar2;
        if ((uVar1 & 0xffffff00) == 0) break;
        *pbVar4 = (byte)((int)((uint)*pbVar4 + ((int)-uVar1 >> 0x1f & 0xffU) + 1) >> 1);
        if (pbVar5 == pbVar4) {
          iVar6 = iVar6 + -1;
          param_2 = param_2 + param_3;
          pbVar5 = pbVar5 + param_3;
          if (iVar6 == 0) {
            return;
          }
          goto LAB_003661b4;
        }
      }
      *pbVar4 = (byte)((int)(*pbVar4 + uVar1 + 1) >> 1);
    } while (pbVar5 != pbVar4);
    iVar6 = iVar6 + -1;
    param_2 = param_2 + param_3;
    pbVar5 = pbVar5 + param_3;
    if (iVar6 == 0) {
      return;
    }
  } while( true );
}
