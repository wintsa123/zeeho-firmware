// 功能：按 q-channel 索引查表并轮询 q 通道寄存器状态位，支持使能或关闭操作，带超时计数并在超时或非法模式时打印错误。
// 名称：q_detect
// 地址：0xc041aa28
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 q_detect(uint param_1,int param_2)

{
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  undefined4 *puVar5;
  undefined4 *puVar4;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint *puVar14;
  undefined4 uVar15;

  puVar4 = &DAT_c08060ac;
  while( true ) {
    puVar5 = puVar4 + 1;
    pbVar2 = (byte *)*puVar4;
    if (*pbVar2 == param_1) break;
    puVar4 = puVar5;
    if (puVar5 == &DAT_c08060e4) {
      printk(&DAT_c074c448,"arch/arm/mach-gemini/powersaving/q_channel.c",0x47,"q_detect");
      return 1;
    }
  }
  bVar1 = pbVar2[1];
  if (pbVar2[2] == 1) {
    uVar11 = 0x500;
    uVar9 = 0x900;
    uVar10 = 0x800;
    uVar13 = 0x38003800;
    uVar12 = 0x8000000;
    uVar6 = 0xd00;
  }
  else {
    uVar11 = 5;
    uVar9 = 9;
    uVar10 = 8;
    uVar13 = 0x380038;
    uVar12 = 0x80000;
    uVar6 = 0xd;
  }
  if (param_2 == 1) {
    iVar8 = 10;
    *(undefined4 *)(&DAT_f0800f00 + (short)(ushort)bVar1 * 4) = uVar13;
    while (((*(uint *)(&DAT_f0800f00 + (uint)bVar1 * 4) & uVar6) != uVar10 &&
           ((*(uint *)(&DAT_f0800f00 + (uint)bVar1 * 4) & uVar6) != uVar9))) {
      iVar8 = iVar8 + -1;
      if (iVar8 == 0) {
        printk(&DAT_c074c2e0,"q_detect",0x76,uVar6,uVar12,uVar13,0,uVar10,uVar9);
        return 1;
      }
    }
  }
  else {
    if (param_2 != 0) {
      printk(&DAT_c074c2e0,"q_detect",0xa5,uVar6,uVar12,uVar13,0,uVar10,uVar9);
      return 1;
    }
    iVar8 = (int)(short)(ushort)bVar1;
    puVar14 = (uint *)(&DAT_f0800f00 + (uint)bVar1 * 4);
    if ((*(uint *)(&DAT_f0800f00 + iVar8 * 4) & uVar6) == uVar9) {
      uVar7 = uVar12 | uVar12 >> 0x10;
      *(uint *)(&DAT_f0800f00 + iVar8 * 4) = uVar12;
      pcVar3 = "q_detect";
      iVar8 = 100;
      uVar15 = 0;
      while ((*puVar14 & uVar6) != 0) {
        if ((*puVar14 & uVar6) == uVar11) {
          printk(&DAT_c074c328,pcVar3,0x89,uVar6,uVar12,uVar13,uVar15,uVar10,uVar9,uVar11,uVar7,
                 uVar15,pcVar3);
          *puVar14 = uVar7;
        }
        if ((*puVar14 & uVar6) == uVar9) {
          *puVar14 = uVar12;
        }
        iVar8 = iVar8 + -1;
        if (iVar8 == 0) {
          printk(&DAT_c074c374,"q_detect",0x95,uVar6,uVar12,uVar13,0,uVar10,uVar9,uVar11);
          return 1;
        }
      }
    }
    else if ((*(uint *)(&DAT_f0800f00 + iVar8 * 4) & uVar6) != 0) {
      printk(&DAT_c074c3c8,"q_detect",0xa1,uVar6,uVar12,uVar13,0,uVar10,uVar9,uVar11);
      return 1;
    }
  }
  return 0;
}
