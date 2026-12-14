// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0xffffff00。
// 名称：FUN_001740ac
// 地址：0x1740ac
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001740ac(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  uint uVar13;
  uint uVar14;
  bool bVar15;
  byte *local_84;
  byte *local_80;
  byte *local_7c;
  byte *local_78;
  byte *local_74;
  byte *local_70;
  byte *local_6c;
  byte *local_64;
  byte *local_60;
  byte *local_5c;
  byte *local_58;
  byte *local_54;
  byte *local_50;

  local_64 = (byte *)(param_1 + param_3 * 7);
  local_70 = local_64 + -param_3;
  local_84 = local_70 + -param_3;
  local_5c = (byte *)(param_2 + param_4 * -2);
  local_74 = local_84 + -param_3;
  local_78 = local_74 + -param_3;
  local_60 = local_5c + param_4;
  local_6c = (byte *)(param_1 + -1);
  local_50 = local_60 + param_4 * 9;
  pbVar12 = (byte *)(param_2 + -1);
  local_80 = local_78 + -param_3 + -param_3;
  local_7c = local_78 + -param_3;
  local_58 = local_50 + param_4 + param_4;
  local_54 = local_50 + param_4;
  do {
    while( true ) {
      pbVar12 = pbVar12 + 1;
      uVar14 = (uint)*pbVar12;
      bVar1 = *local_60;
      uVar8 = (uint)pbVar12[param_4 * 3];
      uVar4 = (uint)pbVar12[param_4 * 4];
      uVar9 = (uint)pbVar12[param_4 * 2];
      uVar13 = (uint)pbVar12[param_4];
      uVar10 = (uint)pbVar12[param_4 * 6];
      uVar5 = (uint)pbVar12[param_4 * 5];
      uVar6 = (int)((uVar14 + uVar13) * 0x14 + (bVar1 + uVar9) * -5 + *local_5c + uVar8 + 0x10) >> 5
      ;
      uVar11 = (uint)pbVar12[param_4 * 7];
      uVar7 = (uint)*local_50;
      bVar2 = *local_54;
      bVar3 = *local_58;
      local_6c = local_6c + 1;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      *local_6c = (byte)((int)((uVar6 & 0xff) + (uint)*local_6c + 1) >> 1);
      uVar6 = (int)(bVar1 + uVar4 + (uVar13 + uVar9) * 0x14 + (uVar14 + uVar8) * -5 + 0x10) >> 5;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      *local_80 = (byte)((int)((uVar6 & 0xff) + (uint)*local_80 + 1) >> 1);
      uVar6 = (int)(uVar14 + uVar5 + (uVar9 + uVar8) * 0x14 + (uVar13 + uVar4) * -5 + 0x10) >> 5;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      *local_7c = (byte)((int)((uVar6 & 0xff) + (uint)*local_7c + 1) >> 1);
      uVar6 = (int)(uVar13 + uVar10 + (uVar8 + uVar4) * 0x14 + (uVar9 + uVar5) * -5 + 0x10) >> 5;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      *local_78 = (byte)((int)((uVar6 & 0xff) + (uint)*local_78 + 1) >> 1);
      uVar6 = (int)(uVar9 + uVar11 + (uVar4 + uVar5) * 0x14 + (uVar8 + uVar10) * -5 + 0x10) >> 5;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      *local_74 = (byte)((int)((uVar6 & 0xff) + (uint)*local_74 + 1) >> 1);
      uVar6 = (int)(uVar8 + uVar7 + (uVar5 + uVar10) * 0x14 + (uVar4 + uVar11) * -5 + 0x10) >> 5;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      *local_84 = (byte)((int)((uVar6 & 0xff) + (uint)*local_84 + 1) >> 1);
      uVar6 = (int)((uVar10 + uVar11) * 0x14 + (uVar5 + uVar7) * -5 + uVar4 + bVar2 + 0x10) >> 5;
      bVar15 = (uVar6 & 0xffffff00) != 0;
      if (bVar15) {
        uVar6 = -uVar6;
      }
      if (bVar15) {
        uVar6 = (int)uVar6 >> 0x1f;
      }
      uVar4 = (int)((uVar11 + uVar7) * 0x14 + (uVar10 + bVar2) * -5 + uVar5 + bVar3 + 0x10) >> 5;
      *local_70 = (byte)((int)((uVar6 & 0xff) + (uint)*local_70 + 1) >> 1);
      if ((uVar4 & 0xffffff00) != 0) break;
      *local_64 = (byte)((int)(uVar4 + *local_64 + 1) >> 1);
      local_84 = local_84 + 1;
      local_80 = local_80 + 1;
      local_7c = local_7c + 1;
      local_78 = local_78 + 1;
      local_74 = local_74 + 1;
      local_70 = local_70 + 1;
      local_64 = local_64 + 1;
      local_60 = local_60 + 1;
      local_5c = local_5c + 1;
      local_58 = local_58 + 1;
      local_54 = local_54 + 1;
      local_50 = local_50 + 1;
      if ((byte *)(param_2 + 7) == pbVar12) {
        return;
      }
    }
    *local_64 = (byte)((int)((uint)*local_64 + ((int)-uVar4 >> 0x1f & 0xffU) + 1) >> 1);
    local_84 = local_84 + 1;
    local_80 = local_80 + 1;
    local_7c = local_7c + 1;
    local_78 = local_78 + 1;
    local_74 = local_74 + 1;
    local_70 = local_70 + 1;
    local_64 = local_64 + 1;
    local_60 = local_60 + 1;
    local_5c = local_5c + 1;
    local_58 = local_58 + 1;
    local_54 = local_54 + 1;
    local_50 = local_50 + 1;
  } while ((byte *)(param_2 + 7) != pbVar12);
  return;
}
