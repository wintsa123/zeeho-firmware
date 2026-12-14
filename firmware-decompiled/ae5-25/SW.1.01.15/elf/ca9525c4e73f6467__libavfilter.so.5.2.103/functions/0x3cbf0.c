// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007cd68，操作全局量 LAB_0003ccf6、LAB_0003ccd0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0003cbf0
// 地址：0x3cbf0
// 组件：libavfilter.so.5.2.103
// 反编译器：Ghidra 12.2

void FUN_0003cbf0(byte *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 uint param_7,int param_8,uint param_9,int param_10,uint param_11,int param_12,
                 int param_13,int param_14)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  byte *local_2c;

  local_2c = param_1;
  if (param_12 != 0) {
    uVar12 = (1 << (1 << (param_7 & 0xff) & 0xffU)) - 1;
    iVar2 = FUN_0007cd68(0xff,uVar12);
    if (param_14 == 0) {
      iVar14 = 0x1010101;
      iVar2 = 0;
    }
    else {
      uVar9 = 0;
      iVar11 = 0;
      iVar14 = param_5;
      do {
        uVar13 = param_11;
        do {
          uVar5 = uVar13 >> (3 - param_7 & 0xff);
          uVar6 = ~uVar13;
          uVar13 = uVar13 + 1;
          uVar9 = iVar2 * ((int)(uint)*(byte *)(iVar14 + uVar5) >>
                           ((7 >> (param_7 & 0xff) & uVar6) << (param_7 & 0xff) & 0xff) & uVar12) +
                  uVar9;
        } while (uVar13 != param_12 + param_11);
        iVar11 = iVar11 + 1;
        iVar14 = iVar14 + param_6;
      } while (param_14 != iVar11);
      iVar2 = param_4 * (uVar9 >> (param_9 + param_10 & 0xff));
      iVar14 = 0x1010101 - iVar2;
      iVar2 = iVar2 * param_3;
    }
    local_2c = param_1 + param_2;
    *param_1 = (byte)(iVar14 * (uint)*param_1 + iVar2 >> 0x18);
    param_11 = param_12 + param_11;
  }
  if (param_8 < 1) {
LAB_0003ccf6:
    if (param_13 == 0) {
      return;
    }
    uVar12 = (1 << (1 << (param_7 & 0xff) & 0xffU)) - 1;
    iVar2 = FUN_0007cd68(0xff,uVar12);
    if (param_14 == 0) {
      iVar2 = 0x1010101;
      param_4 = 0;
    }
    else {
      uVar9 = 0;
      iVar14 = 0;
      do {
        uVar13 = param_11;
        do {
          uVar5 = uVar13 >> (3 - param_7 & 0xff);
          uVar6 = ~uVar13;
          uVar13 = uVar13 + 1;
          uVar9 = iVar2 * ((int)(uint)*(byte *)(param_5 + uVar5) >>
                           ((7 >> (param_7 & 0xff) & uVar6) << (param_7 & 0xff) & 0xff) & uVar12) +
                  uVar9;
        } while (uVar13 != param_13 + param_11);
        iVar14 = iVar14 + 1;
        param_5 = param_5 + param_6;
      } while (param_14 != iVar14);
      param_4 = param_4 * (uVar9 >> (param_9 + param_10 & 0xff));
      iVar2 = 0x1010101 - param_4;
      param_4 = param_4 * param_3;
    }
    *local_2c = (byte)(iVar2 * (uint)*local_2c + param_4 >> 0x18);
    return;
  }
  uVar13 = (1 << (1 << (param_7 & 0xff) & 0xffU)) - 1;
  iVar11 = 1 << (param_9 & 0xff);
  iVar2 = FUN_0007cd68(0xff,uVar13);
  iVar14 = 0;
  pbVar10 = local_2c;
  uVar12 = param_11;
  uVar9 = param_11;
  if (param_14 == 0) goto LAB_0003ccd0;
  do {
    uVar6 = 0;
    uVar9 = iVar11 + uVar12;
    iVar7 = 0;
    iVar8 = param_5;
    do {
      uVar5 = uVar12;
      if (iVar11 != 0) {
        do {
          uVar3 = uVar5 >> (3 - param_7 & 0xff);
          uVar1 = ~uVar5;
          uVar5 = uVar5 + 1;
          uVar6 = iVar2 * ((int)(uint)*(byte *)(iVar8 + uVar3) >>
                           ((7 >> (param_7 & 0xff) & uVar1) << (param_7 & 0xff) & 0xff) & uVar13) +
                  uVar6;
        } while (uVar5 != uVar9);
      }
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + param_6;
    } while (param_14 != iVar7);
    iVar8 = param_4 * (uVar6 >> (param_9 + param_10 & 0xff));
    iVar4 = 0x1010101 - iVar8;
    iVar8 = iVar8 * param_3;
    iVar7 = iVar14;
    while( true ) {
      iVar14 = iVar7 + 1;
      *pbVar10 = (byte)(iVar4 * (uint)*pbVar10 + iVar8 >> 0x18);
      pbVar10 = pbVar10 + param_2;
      if (param_8 == iVar14) {
        local_2c = local_2c + param_2 * param_8;
        param_11 = (iVar7 << (param_9 & 0xff)) + iVar11 + param_11;
        goto LAB_0003ccf6;
      }
      uVar12 = uVar9;
      if (param_14 != 0) break;
LAB_0003ccd0:
      uVar9 = iVar11 + uVar9;
      iVar4 = 0x1010101;
      iVar8 = param_14;
      iVar7 = iVar14;
    }
  } while( true );
}
