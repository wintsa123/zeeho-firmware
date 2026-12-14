// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00367056，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00366fd8
// 地址：0x366fd8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00366fd8(int param_1,int param_2,int param_3,int param_4)

{
  byte *pbVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar4;
  char *pcVar5;
  byte *pbVar6;
  byte *pbVar7;
  int local_38;
  byte *local_34;
  int local_30;

  pbVar7 = (byte *)((param_2 - param_3) + 0xf);
  local_30 = 0x10;
  pbVar1 = (byte *)(param_2 + -1) + param_3;
  local_38 = param_1;
  local_34 = (byte *)(param_2 + -1);
  do {
    pbVar6 = pbVar1;
    pbVar1 = pbVar7 + -0x10;
    pcVar5 = (char *)(local_38 + -1);
    pbVar3 = pbVar6 + param_3;
    pbVar4 = pbVar6;
    do {
      while( true ) {
        local_34 = local_34 + 1;
        pbVar1 = pbVar1 + 1;
        pbVar4 = pbVar4 + 1;
        pbVar3 = pbVar3 + 1;
        uVar2 = (int)(((short)(ushort)*pbVar4 * 0x12 +
                       (short)(ushort)*local_34 * 0x35 + (uint)*pbVar1 * -4 + (uint)*pbVar3 * -3 +
                      0x20) - (1 - param_4)) >> 6;
        if ((uVar2 & 0xffffff00) == 0) break;
        pcVar5 = pcVar5 + 1;
        *pcVar5 = (char)((int)-uVar2 >> 0x1f);
        if (pbVar7 == pbVar1) goto LAB_00367056;
      }
      pcVar5 = pcVar5 + 1;
      *pcVar5 = (char)uVar2;
    } while (pbVar7 != pbVar1);
LAB_00367056:
    pbVar7 = pbVar7 + param_3;
    local_38 = local_38 + param_3;
    local_30 = local_30 + -1;
    pbVar1 = pbVar6 + param_3;
    local_34 = pbVar6;
    if (local_30 == 0) {
      return;
    }
  } while( true );
}
