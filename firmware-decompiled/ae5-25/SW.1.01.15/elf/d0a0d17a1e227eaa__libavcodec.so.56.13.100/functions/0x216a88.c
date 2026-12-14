// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00216a88
// 地址：0x216a88
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_00216a88(int param_1,int param_2,byte *param_3,int param_4,int param_5,int param_6)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  byte *pbVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  int iVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  byte *pbVar25;
  byte *pbVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  byte *pbVar33;
  byte *pbVar34;
  byte *pbVar35;
  byte *pbVar36;
  byte *pbVar37;
  byte *pbVar38;
  byte *pbVar39;
  byte *pbVar40;
  byte *pbVar41;
  byte *pbVar42;
  byte *pbVar43;
  byte *pbVar44;
  byte *pbVar45;
  byte *pbVar46;
  byte *pbVar47;
  byte *pbVar48;
  byte *pbVar49;
  byte *pbVar50;
  byte *pbVar51;
  byte *pbVar52;
  byte *pbVar53;
  byte *pbVar54;
  byte *pbVar55;
  byte *pbVar56;
  byte *pbVar57;
  byte *pbVar58;
  byte *pbVar59;
  byte *pbVar60;
  byte *pbVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte *pbVar66;
  byte *pbVar67;
  byte *pbVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  int iVar73;
  byte *pbVar74;
  undefined1 *puVar75;
  int iVar76;
  int iVar77;
  int iVar78;
  undefined1 *local_4c;
  undefined1 *local_44;

  if (0 < param_6) {
    iVar21 = param_4 * -7 + 8;
    if (0 < param_5) {
      iVar77 = param_4 + 7;
      iVar78 = iVar21 + param_4 * 7;
      local_44 = (undefined1 *)(param_1 + param_5);
      iVar76 = param_4 + 6;
      iVar69 = param_4 + 1;
      iVar70 = param_4 + 2;
      iVar71 = param_4 + 3;
      iVar72 = param_4 + 4;
      iVar73 = param_4 + 5;
      do {
        pbVar66 = param_3 + param_4 * 2;
        pbVar67 = param_3 + param_4 * 4;
        pbVar74 = param_3 + param_4 * 6;
        pbVar68 = param_3;
        local_4c = local_44 + -param_5;
        do {
          bVar62 = *pbVar68;
          pbVar50 = pbVar68 + iVar69;
          pbVar35 = pbVar68 + 1;
          pbVar1 = pbVar68 + param_4;
          pbVar36 = pbVar68 + 2;
          pbVar51 = pbVar68 + iVar70;
          bVar63 = *pbVar66;
          pbVar37 = pbVar66 + 1;
          pbVar38 = pbVar68 + 3;
          pbVar39 = pbVar68 + 4;
          pbVar2 = pbVar66 + param_4;
          pbVar52 = pbVar68 + iVar71;
          pbVar40 = pbVar68 + 5;
          pbVar41 = pbVar66 + 2;
          pbVar42 = pbVar68 + 6;
          pbVar43 = pbVar68 + 7;
          pbVar53 = pbVar66 + iVar69;
          pbVar3 = pbVar68 + iVar72;
          pbVar54 = pbVar68 + iVar73;
          pbVar4 = pbVar68 + iVar76;
          pbVar5 = pbVar68 + iVar77;
          pbVar22 = pbVar66 + 3;
          pbVar23 = pbVar66 + 4;
          pbVar24 = pbVar66 + 5;
          pbVar68 = pbVar68 + iVar78;
          pbVar25 = pbVar66 + 6;
          pbVar55 = pbVar66 + iVar70;
          pbVar44 = pbVar66 + 7;
          pbVar6 = pbVar66 + iVar71;
          pbVar7 = pbVar66 + iVar72;
          pbVar8 = pbVar66 + iVar76;
          pbVar9 = pbVar66 + iVar77;
          pbVar56 = pbVar66 + iVar73;
          pbVar66 = pbVar66 + iVar78;
          pbVar10 = pbVar67 + param_4;
          bVar64 = *pbVar67;
          pbVar26 = pbVar67 + 1;
          pbVar27 = pbVar67 + 2;
          pbVar11 = pbVar67 + iVar69;
          pbVar45 = pbVar67 + 3;
          pbVar28 = pbVar67 + 4;
          pbVar29 = pbVar67 + 5;
          pbVar57 = pbVar67 + iVar70;
          bVar65 = *pbVar74;
          pbVar30 = pbVar67 + 6;
          pbVar46 = pbVar74 + 1;
          pbVar47 = pbVar67 + 7;
          pbVar12 = pbVar67 + iVar71;
          pbVar48 = pbVar74 + 2;
          pbVar13 = pbVar74 + param_4;
          pbVar58 = pbVar74 + iVar69;
          pbVar31 = pbVar74 + 3;
          pbVar59 = pbVar67 + iVar72;
          pbVar14 = pbVar67 + iVar73;
          pbVar15 = pbVar67 + iVar76;
          pbVar16 = pbVar74 + iVar70;
          pbVar32 = pbVar74 + 4;
          pbVar17 = pbVar67 + iVar77;
          pbVar67 = pbVar67 + iVar78;
          pbVar18 = pbVar74 + iVar71;
          pbVar49 = pbVar74 + 5;
          pbVar60 = pbVar74 + iVar72;
          pbVar33 = pbVar74 + 6;
          pbVar34 = pbVar74 + 7;
          pbVar61 = pbVar74 + iVar73;
          pbVar19 = pbVar74 + iVar76;
          pbVar20 = pbVar74 + iVar77;
          pbVar74 = pbVar74 + iVar78;
          puVar75 = local_4c + 1;
          *local_4c = (char)((int)((uint)*pbVar48 + (uint)*pbVar46 + (uint)bVar65 + (uint)*pbVar31 +
                                   (uint)*pbVar32 + (uint)*pbVar49 + (uint)*pbVar33 + (uint)*pbVar34
                                   + (uint)*pbVar35 + (uint)bVar62 + (uint)*pbVar36 + (uint)*pbVar38
                                     + (uint)*pbVar39 + (uint)*pbVar40 + (uint)*pbVar42 +
                                     (uint)*pbVar43 +
                                     (uint)*pbVar54 +
                                     (uint)*pbVar3 +
                                     (uint)*pbVar1 + (uint)*pbVar50 + (uint)*pbVar51 +
                                     (uint)*pbVar52 + (uint)*pbVar4 + (uint)*pbVar5 +
                                     (uint)*pbVar44 +
                                     (uint)*pbVar24 +
                                     (uint)bVar63 + (uint)*pbVar37 + (uint)*pbVar41 + (uint)*pbVar22
                                     + (uint)*pbVar23 + (uint)*pbVar25 +
                                     (uint)*pbVar53 + (uint)*pbVar2 + (uint)*pbVar55 + (uint)*pbVar6
                                     + (uint)*pbVar7 + (uint)*pbVar56 + (uint)*pbVar8 +
                                     (uint)*pbVar9 +
                                     (uint)*pbVar47 +
                                     (uint)*pbVar30 +
                                     (uint)bVar64 + (uint)*pbVar26 + (uint)*pbVar27 + (uint)*pbVar45
                                     + (uint)*pbVar28 + (uint)*pbVar29 +
                                     (uint)*pbVar17 +
                                     (uint)*pbVar15 +
                                     (uint)*pbVar14 +
                                     (uint)*pbVar59 +
                                     (uint)*pbVar12 +
                                     (uint)*pbVar10 + (uint)*pbVar11 + (uint)*pbVar57 +
                                   (uint)*pbVar18 + (uint)*pbVar58 + (uint)*pbVar13 + (uint)*pbVar16
                                   + (uint)*pbVar60 + (uint)*pbVar61 + (uint)*pbVar19 +
                                   (uint)*pbVar20 + 0x20) >> 6);
          local_4c = puVar75;
        } while (puVar75 != local_44);
        param_3 = param_3 + iVar78 * (param_5 + -1) + param_4 * 0xf + param_5 * -8 + iVar21;
        local_44 = local_44 + param_2;
        param_6 = param_6 + -1;
      } while (param_6 != 0);
    }
  }
  return;
}
