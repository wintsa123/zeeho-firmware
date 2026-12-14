// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_000c8958
// 地址：0xc8958
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_000c8958(byte *param_1,byte *param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  byte *pbVar5;
  byte *pbVar4;
  int iVar6;
  uint uVar7;
  byte *pbVar8;

  if (param_7 != 0) {
    param_7 = param_7 + -1;
    pbVar8 = param_2 + 0x20;
    iVar6 = 1 << (param_4 - 1 & 0xff);
    do {
      uVar7 = (uint)*param_1;
      pbVar3 = param_1;
      pbVar5 = param_2;
      do {
        while( true ) {
          pbVar4 = pbVar5 + 1;
          uVar7 = (int)(param_6 * (uint)*pbVar5 + param_5 * uVar7 + iVar6) >> (param_4 & 0xff);
          bVar1 = (byte)uVar7;
          if ((uVar7 & 0xffffff00) != 0) {
            bVar1 = (byte)((int)-uVar7 >> 0x1f);
          }
          *pbVar3 = bVar1;
          pbVar3 = pbVar3 + 1;
          uVar2 = (int)(param_6 * (uint)*pbVar4 + param_5 * (uint)*pbVar3 + iVar6) >>
                  (param_4 & 0xff);
          uVar7 = uVar2 & 0xff;
          pbVar5 = pbVar4;
          if ((uVar2 & 0xffffff00) == 0) break;
          bVar1 = (byte)((int)-uVar2 >> 0x1f);
          uVar7 = (uint)bVar1;
          *pbVar3 = bVar1;
          if (pbVar8 == pbVar4) goto joined_r0x000c89fe;
        }
        *pbVar3 = (byte)uVar2;
      } while (pbVar8 != pbVar4);
joined_r0x000c89fe:
      pbVar8 = pbVar8 + param_3;
      param_2 = param_2 + param_3;
      param_1 = param_1 + param_3;
      param_7 = param_7 + -1;
    } while (param_7 != -1);
  }
  return;
}
