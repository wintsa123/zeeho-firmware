// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001c630、FUN_00013e28、FUN_000974c8，使用字符串 "bad char: \'%c\' 0x%02x"，并访问全局量 LAB_0007a1dc，根据条件分支处理。
// 名称：FUN_0007a188
// 地址：0x7a188
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007a188(void)

{
  byte *pbVar2;
  byte *pbVar1;
  uint uVar3;
  uint extraout_r2;
  short sVar4;
  short *psVar5;
  int iVar6;
  byte *pbVar7;
  short local_708 [256];
  byte abStack_508 [1280];

  psVar5 = local_708;
  iVar6 = 0;
  FUN_0001c630(0,abStack_508,0x500);
  pbVar1 = abStack_508;
  do {
    pbVar7 = pbVar1 + 4;
    pbVar2 = pbVar1;
    do {
      pbVar1 = pbVar2 + 1;
      uVar3 = (uint)*pbVar2;
      sVar4 = (short)(uVar3 - 0x30);
      if (9 < (uVar3 - 0x30 & 0xff)) {
        if (5 < uVar3 - 0x61) goto LAB_0007a1dc;
        sVar4 = *pbVar2 - 0x57;
      }
      *psVar5 = sVar4 + *psVar5 * 0x10;
      pbVar2 = pbVar1;
    } while (pbVar1 != pbVar7);
    iVar6 = iVar6 + 1;
    psVar5 = psVar5 + 1;
  } while (iVar6 != 0x100);
  FUN_00013e28(local_708);
  uVar3 = extraout_r2;
LAB_0007a1dc:
                    /* WARNING: Subroutine does not return */
  FUN_000974c8("bad char: \'%c\' 0x%02x",uVar3);
}
