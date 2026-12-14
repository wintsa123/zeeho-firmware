// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0036d17e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0036d108
// 地址：0x36d108
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_0036d108(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  char *pcVar6;
  byte *pbVar7;
  byte *pbVar8;
  int local_30;
  int local_2c;

  pbVar8 = (byte *)((param_2 - param_3) + 0xf);
  local_2c = 0x10;
  pbVar5 = (byte *)(param_2 + -1);
  pbVar7 = (byte *)(param_2 + -1) + param_3;
  local_30 = param_1;
  do {
    pbVar1 = pbVar8 + -0x10;
    pcVar6 = (char *)(local_30 + -1);
    pbVar3 = pbVar7 + param_3;
    pbVar4 = pbVar7;
    do {
      while( true ) {
        pbVar5 = pbVar5 + 1;
        pbVar1 = pbVar1 + 1;
        pbVar4 = pbVar4 + 1;
        pbVar3 = pbVar3 + 1;
        uVar2 = (int)(((short)(ushort)*pbVar4 * 0x35 + (uint)*pbVar1 * -3 + (uint)*pbVar5 * 0x12 +
                       (uint)*pbVar3 * -4 + 0x20) - (1 - param_4)) >> 6;
        if ((uVar2 & 0xffffff00) == 0) break;
        pcVar6 = pcVar6 + 1;
        *pcVar6 = (char)((int)-uVar2 >> 0x1f);
        if (pbVar8 == pbVar1) goto LAB_0036d17e;
      }
      pcVar6 = pcVar6 + 1;
      *pcVar6 = (char)uVar2;
    } while (pbVar8 != pbVar1);
LAB_0036d17e:
    pbVar8 = pbVar8 + param_3;
    local_30 = local_30 + param_3;
    local_2c = local_2c + -1;
    pbVar5 = pbVar7;
    pbVar7 = pbVar7 + param_3;
    if (local_2c == 0) {
      return;
    }
  } while( true );
}
