// 功能：把字段值写回报告数据：按位偏移与宽度拆分写入字节并处理跨字节边界，取值过宽时告警并截断。
// 名称：implement
// 地址：0xc0605590
// 组件：Linux
// 反编译器：Ghidra 12.2

void implement(int param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uStack_20;
  int iStack_1c;

  uVar6 = param_5;
  if (param_4 < 0x21) {
    if (param_4 == 0x20) goto LAB_c06055a0;
    uVar3 = (1 << (param_4 & 0xff)) - 1;
    if (uVar3 < param_5) {
      uVar6 = param_5 & uVar3;
      iStack_1c = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x30c;
      uStack_20 = param_4;
      dev_warn(param_1 + 0xc88,"%s() called with too large value %d (n: %d)! (%s)\n","implement",
               param_5);
      warn_slowpath_null("drivers/hid/hid-core.c",0x4cf);
    }
    uVar7 = param_3 & 7;
    uVar5 = 8 - uVar7;
    pbVar4 = (byte *)(param_3 >> 3);
    uVar3 = param_4 - uVar5;
    if ((int)uVar3 < 0) goto LAB_c06055e4;
  }
  else {
    uStack_20 = *(int *)(((uint)&uStack_20 & 0xffffe000) + 0xc) + 0x30c;
    dev_warn(param_1 + 0xc88,"%s() called with n (%d) > 32! (%s)\n","implement");
LAB_c06055a0:
    uVar5 = 8 - (param_3 & 7);
    uVar3 = (param_3 & 7) + 0x18;
  }
  uVar7 = param_3 & 7;
  pbVar2 = (byte *)(param_2 + ((param_3 >> 3) - 1));
  do {
    param_4 = uVar3;
    pbVar1 = pbVar2 + 1;
    *pbVar1 = *pbVar1 & ~(byte)(0xff << uVar7) | (byte)(uVar6 << uVar7);
    uVar6 = uVar6 >> (uVar5 & 0xff);
    pbVar4 = pbVar2 + (2 - param_2);
    uVar7 = 0;
    uVar5 = 8;
    pbVar2 = pbVar1;
    uVar3 = param_4 - 8;
  } while (-1 < (int)(param_4 - 8));
LAB_c06055e4:
  if (param_4 != 0) {
    pbVar4[param_2] =
         pbVar4[param_2] & ~(byte)(((1 << (param_4 & 0xff)) - 1U & 0xff) << uVar7) |
         (byte)(uVar6 << uVar7);
  }
  return;
}
