// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 memset、FUN_41b115a8、FUN_41b11974、FUN_41af4d94、FUN_41b11678，使用字符串 "Fake font"，并访问全局量 LAB_41b105d6，根据条件分支处理。
// 名称：FUN_41b10136
// 地址：0x41b10136
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 * FUN_41b10136(undefined4 *param_1,int param_2)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  ushort uVar4;
  ushort uVar5;
  undefined2 uVar6;
  short sVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  short *psVar15;
  short *psVar16;
  int iVar17;
  undefined2 *puVar18;
  undefined4 uVar19;
  short sVar20;
  uint *puVar21;
  int iVar22;
  bool bVar23;
  uint uVar24;
  Data *pDVar25;
  uint extraout_r2;
  ushort uVar26;
  int iVar27;
  undefined4 uVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  ushort *puVar35;
  int iVar36;
  QString *pQVar37;
  byte bVar38;
  QString *pQVar39;
  int iVar40;
  int iVar41;
  ushort uVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  uint in_fpscr;
  float fVar46;
  float fVar47;
  float fVar48;
  double dVar49;
  int local_2c8;
  Data *local_274;
  QString *local_270;
  Data *local_26c;
  Data *local_268;
  undefined4 local_264;
  uint local_260;
  undefined2 local_25c;
  undefined2 local_25a;
  undefined1 local_258;
  Data *local_254 [2];
  Data *local_24c;
  float local_248;
  float local_240;
  QString *local_23c [2];
  float local_234;
  QString *local_230;
  int local_22c;
  undefined8 local_228;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 local_20c;
  undefined4 local_208;
  undefined4 local_204;
  undefined4 local_200;
  ushort local_1fc;
  undefined4 *local_1f8;
  undefined1 auStack_1f4 [4];
  undefined1 auStack_1f0 [20];
  undefined4 local_1dc;
  int local_1d8;
  int local_1d4;
  int local_1d0;
  undefined4 local_1c0;
  undefined2 local_1bc [2];
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  ushort local_1a0;
  ushort local_19e;
  undefined2 local_198;
  short local_196;
  undefined2 local_194;
  undefined2 local_192;
  short local_190;
  short local_18e;
  short local_18c;
  ushort local_18a;
  ushort local_188;
  ushort local_186;
  uint local_184;
  undefined4 uStack_180;
  undefined2 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  QString *local_170;
  QString *local_16c;
  undefined2 local_168;
  undefined2 uStack_166;
  undefined2 uStack_164;
  undefined2 local_162;

  memset(local_1bc,0,0x44);
  fVar47 = (float)(*(int **)(param_2 + 8))[7];
  local_274 = (Data *)&QListData::shared_null;
  (**(code **)(**(int **)(param_2 + 8) + 8))(auStack_1f4);
  *(undefined4 *)(param_2 + 0x18) = 0x20000;
  iVar27 = param_2 + 0xc;
  uVar8 = FUN_41b115a8(iVar27);
  uVar28 = 0;
  iVar9 = *(int *)(param_2 + 0x1c);
  uVar24 = *(uint *)(iVar9 + 8) & 0x7fffffff;
  if ((int)uVar24 < (int)uVar8) {
    uVar28 = 8;
    uVar24 = uVar8;
  }
  else if (((-1 < *(char *)(iVar9 + 0xb)) && ((int)uVar8 < *(int *)(iVar9 + 4))) &&
          ((int)uVar8 < (int)uVar24 >> 1)) {
    uVar28 = 8;
    uVar24 = uVar8;
  }
  FUN_41b11974(param_2 + 0x1c,uVar8,uVar24,uVar28);
  piVar10 = *(int **)(param_2 + 8);
  local_1c0 = 0x10000;
  local_1bc[0] = 0x14;
  local_1a8 = 0x7fff7fff;
  local_1a4 = 0x80008000;
  local_1b8 = 0;
  uVar26 = (ushort)(0x32 < (*(byte *)((int)piVar10 + 0x23) & 0x7f));
  if (*(char *)((int)piVar10 + 0x22) != '\0') {
    uVar26 = 1;
  }
  local_1b0 = 0;
  iVar9 = (local_1d8 + 0x20) * 0x400;
  local_198 = (undefined2)((uint)iVar9 >> 0x10);
  local_196 = -(short)(local_1d4 + 0x20 >> 6);
  iVar29 = (int)local_196;
  iVar30 = (local_1d0 + 0x20) * 0x400;
  local_194 = (undefined2)((uint)iVar30 >> 0x10);
  local_1a0 = uVar26;
  fVar46 = (float)(**(code **)(*piVar10 + 0x94))();
  dVar49 = (double)fVar47;
  uVar3 = FUN_41af4d94(SUB84(((double)fVar46 * 2048.0) / dVar49,0));
  local_192 = uVar3;
  fVar47 = (float)(**(code **)(**(int **)(param_2 + 8) + 0x98))();
  local_190 = FUN_41af4d94(SUB84(((double)fVar47 * 2048.0) / dVar49,0));
  iVar31 = (int)local_190;
  fVar47 = (float)(**(code **)(**(int **)(param_2 + 8) + 0x9c))();
  local_18e = FUN_41af4d94(SUB84(((double)fVar47 * 2048.0) / dVar49,0));
  local_184 = 0;
  uStack_180 = 0;
  local_186 = 0;
  local_17c = 0;
  iVar32 = (int)local_18e;
  local_18c = -0x8000;
  uVar4 = FUN_41b115a8(iVar27);
  local_2c8 = 0;
  local_188 = uVar4;
  do {
    iVar11 = FUN_41b115a8(iVar27);
    if (iVar11 <= local_2c8) {
      FUN_41b11678(&local_24c,&local_274);
      FUN_41b11bae(&local_24c);
      pQVar37 = (QString *)(local_24c + *(uint *)(local_24c + 8) * 4 + 0x10);
      FUN_41b11bae(&local_24c);
      pQVar39 = (QString *)(local_24c + *(uint *)(local_24c + 0xc) * 4 + 0x10);
      if (pQVar39 != pQVar37) {
        local_20c = pQVar37;
        local_178 = pQVar39;
        FUN_41b120e8(&local_20c,&local_178,(0x1f - LZCOUNT((int)pQVar39 - (int)pQVar37 >> 2)) * 2,0)
        ;
        local_178 = pQVar37;
        if ((int)pQVar39 - (int)pQVar37 < 0x41) {
          local_20c = pQVar39;
          FUN_41b11c38(&local_178,&local_20c,0);
        }
        else {
          pQVar37 = pQVar37 + 0x40;
          local_20c = pQVar37;
          FUN_41b11c38(&local_178,&local_20c,0);
          for (; pQVar39 != pQVar37; pQVar37 = pQVar37 + 4) {
            local_178 = pQVar37;
            FUN_41b11bf6(&local_178,0);
          }
        }
      }
      iVar11 = 0;
      pDVar25 = local_24c + *(uint *)(local_24c + 8) * 4 + 0x10;
      for (iVar27 = 0; iVar27 < (int)(*(uint *)(local_24c + 0xc) - *(uint *)(local_24c + 8));
          iVar27 = iVar27 + 1) {
        iVar11 = iVar11 + (*(int *)(*(int *)(*(int *)pDVar25 + 0x14) + 4) + 3U & 0xfffffffc);
        pDVar25 = pDVar25 + 4;
      }
      local_240 = 1.1167179e+24;
      local_234 = 1.1576103e+27;
      local_23c[0] = (QString *)&QArrayData::shared_null;
      local_230 = (QString *)&QArrayData::shared_null;
      local_19e = (ushort)(0x1ffff < iVar11);
      local_18a = uVar4;
      QByteArray::resize((int)&local_230);
      FUN_41b114e2(&local_228,&local_230);
      local_20c = (QString *)0x686d7478;
      local_208 = (char *)&QArrayData::shared_null;
      QByteArray::resize((int)&local_208);
      FUN_41b114e2(&local_178,&local_208);
      iVar27 = 0;
      for (uVar24 = 0; uVar8 = *(uint *)(local_23c[0] + 4), uVar4 != uVar24; uVar24 = uVar24 + 1) {
        FUN_41b11bae(&local_24c);
        if (uVar24 == **(ushort **)(local_24c + (*(uint *)(local_24c + 8) + iVar27) * 4 + 0x10)) {
          QByteArray::append((QByteArray *)local_23c);
          while (*(int *)(local_23c[0] + 4) << 0x1f < 0) {
            QByteArray::append((char)(QByteArray *)local_23c);
          }
          iVar43 = *(uint *)(local_24c + 8) + iVar27;
          iVar27 = iVar27 + 1;
          uVar6 = *(undefined2 *)(*(int *)(local_24c + iVar43 * 4 + 0x10) + 10);
          iVar43 = (int)*(short *)(*(int *)(local_24c + iVar43 * 4 + 0x10) + 0xc);
        }
        else {
          iVar43 = 0;
          uVar6 = 0;
        }
        if (iVar11 < 0x20000) {
          FUN_41b114fc(&local_228,(uVar8 & 0x1ffff) >> 1);
        }
        else {
          FUN_41b1151c(&local_228,uVar8);
        }
        uVar28 = FUN_41b114fc(&local_178,uVar6);
        FUN_41b1153a(uVar28,iVar43);
      }
      if (iVar11 < 0x20000) {
        FUN_41b114fc(&local_228,(uVar8 & 0x1ffff) >> 1);
      }
      else {
        FUN_41b1151c(&local_228,uVar8);
      }
      local_254[0] = (Data *)&QListData::shared_null;
      FUN_41b118f2(local_254,&local_240);
      FUN_41b118f2(local_254,&local_234);
      FUN_41b118f2(local_254,&local_20c);
      FUN_41adc2cc(&local_208);
      FUN_41adc2cc(&local_230);
      FUN_41adc2cc(local_23c);
      FUN_41b116b8(&local_24c);
      local_20c = (QString *)0x68656164;
      local_208 = (char *)&QArrayData::shared_null;
      QByteArray::resize((int)&local_208);
      FUN_41b114e2((QString *)&local_178,&local_208);
      uVar28 = FUN_41b1155a((QString *)&local_178,0x10000);
      uVar28 = FUN_41b1155a(uVar28,0x10000);
      uVar28 = FUN_41b1151c(uVar28,0);
      uVar28 = FUN_41b1151c(uVar28,0x5f0f3cf5);
      uVar28 = FUN_41b114fc(uVar28,0);
      piVar10 = (int *)FUN_41b114fc(uVar28,0x800);
      local_228 = 0;
      FUN_41b114cc(&local_228,*piVar10,8);
      iVar27 = *piVar10;
      *piVar10 = iVar27 + 8;
      local_228 = 0;
      FUN_41b114cc(&local_228,iVar27 + 8,8);
      *piVar10 = *piVar10 + 8;
      uVar28 = FUN_41b1153a(piVar10,(int)(short)local_1a8);
      uVar28 = FUN_41b1153a(uVar28,(int)local_1a8._2_2_);
      uVar28 = FUN_41b1153a(uVar28,(int)(short)local_1a4);
      uVar28 = FUN_41b1153a(uVar28,(int)local_1a4._2_2_);
      uVar28 = FUN_41b114fc(uVar28,uVar26);
      uVar28 = FUN_41b114fc(uVar28,6);
      uVar28 = FUN_41b1153a(uVar28,0);
      uVar28 = FUN_41b1153a(uVar28,(ushort)(0x1ffff < iVar11));
      FUN_41b1153a(uVar28,0);
      FUN_41b118f2(local_254,&local_20c);
      FUN_41adc2cc(&local_208);
      local_20c = (QString *)0x68686561;
      local_208 = (char *)&QArrayData::shared_null;
      QByteArray::resize((int)&local_208);
      FUN_41b114e2((QString *)&local_178,&local_208);
      uVar28 = FUN_41b1155a((QString *)&local_178,0x10000);
      uVar28 = FUN_41b1153a(uVar28,iVar9 >> 0x10);
      uVar28 = FUN_41b1153a(uVar28,iVar29);
      uVar28 = FUN_41b1153a(uVar28,iVar30 >> 0x10);
      uVar28 = FUN_41b114fc(uVar28,uVar3);
      uVar28 = FUN_41b1153a(uVar28,iVar31);
      uVar28 = FUN_41b1153a(uVar28,iVar32);
      uVar28 = FUN_41b1153a(uVar28,(int)local_18c);
      uVar28 = FUN_41b1153a(uVar28,1);
      uVar28 = FUN_41b1153a(uVar28,0);
      uVar28 = FUN_41b1153a(uVar28,0);
      uVar28 = FUN_41b1153a(uVar28,0);
      uVar28 = FUN_41b1153a(uVar28,0);
      uVar28 = FUN_41b1153a(uVar28,0);
      uVar28 = FUN_41b1153a(uVar28,0);
      uVar28 = FUN_41b1153a(uVar28,0);
      FUN_41b114fc(uVar28,uVar4);
      FUN_41b118f2(local_254,&local_20c);
      FUN_41adc2cc(&local_208);
      local_20c = (QString *)0x6d617870;
      local_208 = (char *)&QArrayData::shared_null;
      QByteArray::resize((int)&local_208);
      FUN_41b114e2((QString *)&local_178,&local_208);
      uVar28 = FUN_41b1155a((QString *)&local_178,0x10000);
      uVar28 = FUN_41b114fc(uVar28,uVar4);
      uVar28 = FUN_41b114fc(uVar28,local_186);
      uVar28 = FUN_41b114fc(uVar28,local_184 & 0xffff);
      uVar28 = FUN_41b114fc(uVar28,0);
      uVar28 = FUN_41b114fc(uVar28,0);
      uVar28 = FUN_41b114fc(uVar28,1);
      uVar28 = FUN_41b114fc(uVar28,0);
      uVar28 = FUN_41b114fc(uVar28,0);
      uVar28 = FUN_41b114fc(uVar28,0);
      uVar28 = FUN_41b114fc(uVar28,0);
      uVar28 = FUN_41b114fc(uVar28,0);
      uVar28 = FUN_41b114fc(uVar28,0);
      uVar28 = FUN_41b114fc(uVar28,0);
      FUN_41b114fc(uVar28,0);
      FUN_41b118f2(local_254,&local_20c);
      FUN_41adc2cc(&local_208);
      local_240 = 1.7441594e+28;
      local_23c[0] = (QString *)&QArrayData::shared_null;
      if (*(char *)(param_2 + 4) == '\0') {
        QFontEngine::getSfntTable((uint)&local_178);
        pQVar37 = local_178;
        local_178 = local_23c[0];
        local_23c[0] = pQVar37;
        FUN_41adc2cc((QString *)&local_178);
      }
      if (*(int *)(local_23c[0] + 4) == 0) {
        local_178 = (QString *)&QArrayData::shared_null;
        local_170 = (QString *)&QArrayData::shared_null;
        local_16c = (QString *)&QArrayData::shared_null;
        if (*(char *)(param_2 + 4) == '\0') {
          local_174 = (QString *)&QArrayData::shared_null;
          FUN_41ae344a(&local_20c,auStack_1f0);
        }
        else {
          local_20c = (QString *)0x9;
          local_208 = "Fake font";
          local_174 = (QString *)&QArrayData::shared_null;
        }
        FUN_41af952c((QString *)&local_178,local_20c,local_208);
        QString::operator=((QString *)&local_174,(QString *)(*(int *)(param_2 + 8) + 0xc));
        local_20c = (QString *)0x7;
        pQVar37 = (QString *)((int)&local_228 + 4);
        local_208 = "Regular";
        FUN_41af952c((QString *)&local_170,7,"Regular");
        FUN_41ae344a(&local_20c,auStack_1f4);
        FUN_41af952c((QString *)&local_16c,local_20c,local_208);
        local_228 = CONCAT44(&QArrayData::shared_null,(int)local_228) & 0xffffffffffff0000;
        local_24c = (Data *)&QListData::shared_null;
        QString::operator=(pQVar37,(QString *)&local_178);
        FUN_41b1179c(&local_24c,&local_228);
        QString::operator=(pQVar37,(QString *)&local_174);
        FUN_41b1179c(&local_24c,&local_228);
        QString::operator=(pQVar37,(QString *)&local_170);
        FUN_41b1179c(&local_24c,&local_228);
        local_228 = CONCAT62((int6)(local_228 >> 0x10),4);
        QString::operator=(pQVar37,(QString *)&local_174);
        local_20c = (QString *)0x7;
        local_208 = "Regular";
        iVar9 = QString::operator==((QString *)&local_170,7,"Regular");
        if (iVar9 == 0) {
          local_234 = (float)CONCAT31(local_234._1_3_,0x20);
          local_20c = (QString *)&local_234;
          local_208 = (char *)&local_170;
          FUN_41b115b2(pQVar37,&local_20c);
        }
        FUN_41b1179c(&local_24c,&local_228);
        local_228 = CONCAT62(local_228._2_6_,6);
        QString::operator=(pQVar37,(QString *)&local_16c);
        FUN_41b1179c(&local_24c,&local_228);
        local_234 = 1.7441594e+28;
        uVar8 = *(uint *)(local_24c + 8);
        uVar24 = *(uint *)(local_24c + 0xc);
        iVar9 = uVar24 - uVar8;
        local_230 = (QString *)&QArrayData::shared_null;
        for (iVar27 = 0; iVar27 < iVar9; iVar27 = iVar27 + 1) {
          iVar29 = FUN_41b11652(&local_24c,iVar27,uVar24,uVar8);
          uVar8 = *(uint *)(*(int *)(iVar29 + 4) + 4);
          uVar24 = extraout_r2;
        }
        QByteArray::resize((int)&local_230);
        FUN_41b114e2(&local_20c,&local_230);
        uVar28 = FUN_41b114fc(&local_20c,0);
        uVar28 = FUN_41b114fc(uVar28,*(uint *)(local_24c + 0xc) - *(uint *)(local_24c + 8) & 0xffff)
        ;
        FUN_41b114fc(uVar28,iVar9 * 0xc + 6U & 0xffff);
        uVar24 = 0;
        for (iVar9 = 0; iVar9 < (int)(*(uint *)(local_24c + 0xc) - *(uint *)(local_24c + 8));
            iVar9 = iVar9 + 1) {
          iVar27 = FUN_41b11652(&local_24c,iVar9);
          uVar8 = *(int *)(*(int *)(iVar27 + 4) + 4) * 2;
          uVar28 = FUN_41b114fc(&local_20c,3);
          uVar28 = FUN_41b114fc(uVar28,1);
          uVar28 = FUN_41b114fc(uVar28,0x409);
          puVar18 = (undefined2 *)FUN_41b11652(&local_24c,iVar9);
          uVar28 = FUN_41b114fc(uVar28,*puVar18);
          uVar28 = FUN_41b114fc(uVar28,uVar8 & 0xffff);
          FUN_41b114fc(uVar28,uVar24 & 0xffff);
          uVar24 = uVar24 + uVar8;
        }
        for (iVar9 = 0; iVar9 < (int)(*(uint *)(local_24c + 0xc) - *(uint *)(local_24c + 8));
            iVar9 = iVar9 + 1) {
          iVar27 = FUN_41b11652(&local_24c,iVar9);
          iVar29 = QString::utf16();
          for (iVar30 = 0; iVar30 < *(int *)(*(int *)(iVar27 + 4) + 4); iVar30 = iVar30 + 1) {
            FUN_41b114fc(&local_20c,*(undefined2 *)(iVar29 + iVar30 * 2));
          }
        }
        FUN_41ad6ade((int)&local_228 + 4);
        iVar9 = FUN_41ad6ab4(local_24c);
        if (iVar9 == 0) {
          FUN_41b100fe(local_24c);
        }
        pQVar37 = local_23c[0];
        local_240 = local_234;
        local_23c[0] = local_230;
        local_230 = pQVar37;
        FUN_41adc2cc(&local_230);
        FUN_41ad6ade((QString *)&local_16c);
        FUN_41ad6ade(&local_170);
        FUN_41ad6ade(&local_174);
        FUN_41ad6ade(&local_178);
      }
      FUN_41b118f2(local_254,&local_240);
      if (*(char *)(param_2 + 4) == '\0') {
        local_178 = (QString *)0x4f532f32;
        local_174 = (QString *)&QArrayData::shared_null;
        QFontEngine::getSfntTable((uint)&local_20c);
        pQVar37 = local_20c;
        local_20c = local_174;
        local_174 = pQVar37;
        FUN_41adc2cc((QByteArray *)&local_20c);
        if (*(int *)(local_174 + 4) != 0) {
          FUN_41b118f2(local_254,&local_178);
        }
        FUN_41adc2cc(&local_174);
      }
      FUN_41b116e4(&local_228,local_254);
      FUN_41b11928(&local_228);
      pQVar37 = (QString *)((int)local_228 + 0x10 + *(int *)((int)local_228 + 8) * 4);
      FUN_41b11928(&local_228);
      pQVar39 = (QString *)((int)local_228 + 0x10 + *(int *)((int)local_228 + 0xc) * 4);
      if (pQVar39 != pQVar37) {
        local_20c = pQVar37;
        local_178 = pQVar39;
        FUN_41b12400((QByteArray *)&local_20c,&local_178,
                     (0x1f - LZCOUNT((int)pQVar39 - (int)pQVar37 >> 2)) * 2,0);
        local_178 = pQVar37;
        if ((int)pQVar39 - (int)pQVar37 < 0x41) {
          local_20c = pQVar39;
          FUN_41b11d10(&local_178,(QByteArray *)&local_20c,0);
        }
        else {
          pQVar37 = pQVar37 + 0x40;
          local_20c = pQVar37;
          FUN_41b11d10(&local_178,(QByteArray *)&local_20c,0);
          for (; pQVar39 != pQVar37; pQVar37 = pQVar37 + 4) {
            local_178 = pQVar37;
            FUN_41b11cbc(&local_178,0);
          }
        }
      }
      uVar24 = 1;
      sVar7 = 0;
      iVar27 = (*(int *)((int)local_228 + 0xc) - *(int *)((int)local_228 + 8)) * 0x10 + 0xc;
      local_20c = (QString *)&QArrayData::shared_null;
      QByteArray::resize((int)&local_20c);
      iVar9 = *(int *)((int)local_228 + 0xc) - *(int *)((int)local_228 + 8);
      while (iVar9 = iVar9 >> 1, iVar9 != 0) {
        sVar7 = sVar7 + 1;
        uVar24 = uVar24 << 1;
      }
      FUN_41b114e2(&local_178,(QByteArray *)&local_20c);
      uVar28 = FUN_41b1155a(&local_178,0x10000);
      uVar28 = FUN_41b114fc(uVar28,*(int *)((int)local_228 + 0xc) - *(int *)((int)local_228 + 8) &
                                   0xffff);
      uVar28 = FUN_41b114fc(uVar28,(uVar24 & 0xfff) << 4);
      uVar28 = FUN_41b114fc(uVar28,sVar7);
      FUN_41b114fc(uVar28,((*(int *)((int)local_228 + 0xc) - *(int *)((int)local_228 + 8)) - uVar24)
                          * 0x10 & 0xffff);
      iVar9 = 0;
      iVar29 = 0;
      while( true ) {
        iVar30 = 0;
        if (*(int *)((int)local_228 + 0xc) - *(int *)((int)local_228 + 8) <= iVar29) break;
        iVar30 = *(int *)((int)local_228 + 8) + iVar29;
        iVar29 = iVar29 + 1;
        piVar10 = *(int **)((int)local_228 + iVar30 * 4 + 0x10);
        iVar30 = *(int *)(piVar10[1] + 4);
        if (*piVar10 == 0x68656164) {
          iVar9 = iVar27;
        }
        uVar28 = FUN_41b1151c(&local_178);
        uVar19 = FUN_41b0ff40(piVar10 + 1);
        uVar28 = FUN_41b1151c(uVar28,uVar19);
        uVar28 = FUN_41b1151c(uVar28,iVar27);
        FUN_41b1155a(uVar28,*(undefined4 *)(piVar10[1] + 4));
        iVar27 = iVar27 + (iVar30 + 3U & 0xfffffffc);
      }
      while( true ) {
        if (*(int *)((int)local_228 + 0xc) - *(int *)((int)local_228 + 8) <= iVar30) break;
        iVar27 = *(int *)((int)local_228 + (*(int *)((int)local_228 + 8) + iVar30) * 4 + 0x10);
        QByteArray::append((QByteArray *)&local_20c);
        for (uVar24 = *(uint *)(*(int *)(iVar27 + 4) + 4); (uVar24 & 3) != 0; uVar24 = uVar24 + 1) {
          QByteArray::append((char)(QByteArray *)&local_20c);
        }
        iVar30 = iVar30 + 1;
      }
      if (iVar9 == 0) {
        local_178 = (QString *)0x1;
        local_174 = (QString *)0x472;
        local_170 = (QString *)0x41bcc2c7;
        local_16c = (QString *)0x41bcc316;
        local_168 = 0x2dcb;
        uStack_166 = 0x41bc;
        QMessageLogger::warning((char *)&local_178,"QFontSubset: Font misses \'head\' table");
        *param_1 = &QArrayData::shared_null;
      }
      else {
        iVar27 = FUN_41b0ff40((QByteArray *)&local_20c);
        FUN_41b061b8((QByteArray *)&local_20c);
        local_178 = (QString *)(-0x4e4f5046 - iVar27);
        FUN_41b114cc(&local_178,local_20c + iVar9 + *(int *)(local_20c + 0xc) + 8,4);
        *param_1 = local_20c;
        local_20c = (QString *)&QArrayData::shared_null;
      }
      FUN_41adc2cc((QByteArray *)&local_20c);
      FUN_41b116ce(&local_228);
      FUN_41adc2cc(local_23c);
      FUN_41b116ce(local_254);
      FUN_41adc2cc(auStack_1f0);
      FUN_41adc2cc(auStack_1f4);
      FUN_41b116b8(&local_274);
      return param_1;
    }
    iVar11 = *(int *)(*(int *)(param_2 + 0xc) +
                      (*(int *)(*(int *)(param_2 + 0xc) + 8) + local_2c8) * 4 + 0x10);
    QPainterPath::QPainterPath((QPainterPath *)&local_270);
    local_228 = 0x61a8000061a800;
    local_220 = 0;
    uStack_21c = 0;
    local_218 = 0;
    uStack_214 = 0;
    (**(code **)(**(int **)(param_2 + 8) + 0xc))
              (*(int **)(param_2 + 8),iVar11,(QPainterPath *)&local_270);
    if (*(char *)(param_2 + 4) != '\0') {
      QPainterPath::QPainterPath((QPainterPath *)&local_178);
      pQVar37 = local_178;
      local_178 = local_270;
      local_270 = pQVar37;
      QPainterPath::~QPainterPath((QPainterPath *)&local_178);
      if (iVar11 == 0) {
        local_178 = (QString *)0x0;
        local_174 = (QString *)0x0;
        local_170 = (QString *)0x447a0000;
        local_16c = (QString *)0x447a0000;
        QPainterPath::addRect((QPainterPath *)&local_270,(QRectF *)&local_178);
      }
    }
    fVar47 = (float)VectorSignedToFloat(local_218,(byte)(in_fpscr >> 0x16) & 3);
    local_1f8 = &QArrayData::shared_null;
    local_20c = (QString *)CONCAT22(local_20c._2_2_,(short)local_2c8);
    fVar46 = (float)VectorSignedToFloat((int)local_228,(byte)(in_fpscr >> 0x16) & 3);
    fVar48 = (float)VectorSignedToFloat(local_1dc,(byte)(in_fpscr >> 0x16) & 3);
    dVar49 = (double)(fVar48 * 0.015625);
    local_26c = (Data *)&QListData::shared_null;
    local_268 = (Data *)&QListData::shared_null;
    uVar5 = FUN_41af4d94(SUB84(((double)(fVar47 * 0.015625) * 2048.0) / dVar49,0));
    local_204._2_2_ = uVar5;
    uVar6 = FUN_41af4d94(SUB84(((double)(fVar46 * 0.015625) * 2048.0) / dVar49,0));
    local_200 = CONCAT22(local_200._2_2_,uVar6);
    iVar11 = QPainterPath::elementCount((QPainterPath *)&local_270);
    if (iVar11 == 0) {
      local_20c = (QString *)((uint)local_20c & 0xffff);
      local_204 = (uint)local_204._2_2_ << 0x10;
      local_200 = local_200 & 0xffff;
      local_1fc = 0;
      local_208 = (char *)0x0;
    }
    else {
      iVar11 = QPainterPath::elementCount((QPainterPath *)&local_270);
      for (iVar43 = 0; iVar43 < iVar11 + -1; iVar43 = iVar43 + 1) {
        QPainterPath::elementAt((int)&local_234);
        uVar6 = FUN_41af4d94(SUB84(((double)local_234 * 2048.0) / dVar49,0));
        local_264 = (QString *)CONCAT22(local_264._2_2_,uVar6);
        uVar6 = FUN_41af4d94(SUB84(((double)-(float)local_230 * 2048.0) / dVar49,0));
        local_260 = local_260 & 0xffffff00;
        local_264 = (QString *)CONCAT22(uVar6,(undefined2)local_264);
        if (local_22c == 1) {
LAB_41b105d6:
          local_260 = CONCAT31(local_260._1_3_,1);
        }
        else {
          if (local_22c == 2) {
            iVar36 = FUN_41b11660(&local_26c);
            puVar12 = (undefined4 *)FUN_41b1166a(&local_26c,iVar36 + -1);
            uStack_166 = (undefined2)*puVar12;
            uStack_164 = (undefined2)((uint)*puVar12 >> 0x10);
            local_162 = *(undefined2 *)(puVar12 + 1);
            iVar43 = iVar43 + 2;
            local_16c = local_264;
            local_168 = (undefined2)local_260;
            QPainterPath::elementAt((int)&local_240);
            uVar6 = FUN_41af4d94(SUB84(((double)local_240 * 2048.0) / dVar49,0));
            local_174 = (QString *)CONCAT22(uVar6,(undefined2)local_174);
            uVar6 = FUN_41af4d94(SUB84(((double)-(float)local_23c[0] * 2048.0) / dVar49,0));
            local_170 = (QString *)CONCAT22(local_170._2_2_,uVar6);
            QPainterPath::elementAt((int)&local_24c);
            uVar6 = FUN_41af4d94(SUB84(((double)(float)local_24c * 2048.0) / dVar49,0));
            local_178 = (QString *)CONCAT22(local_178._2_2_,uVar6);
            uVar6 = FUN_41af4d94(SUB84(((double)-local_248 * 2048.0) / dVar49,0));
            local_178 = (QString *)CONCAT22(uVar6,(short)local_178);
            iVar36 = FUN_41b11660(&local_26c);
            if ((iVar36 < 2) ||
               (iVar14 = FUN_41b1166a(&local_26c,iVar36 + -1), *(char *)(iVar14 + 4) != '\x01')) {
              bVar23 = false;
            }
            else {
              iVar36 = FUN_41b1166a(&local_26c,iVar36 + -2);
              bVar23 = *(char *)(iVar36 + 4) == '\0';
            }
            psVar15 = (short *)&local_178;
            do {
              iVar44 = (int)psVar15[3];
              iVar41 = (int)psVar15[6];
              iVar14 = (int)psVar15[9];
              iVar33 = iVar44 + (iVar44 - *psVar15 >> 1);
              iVar17 = (int)psVar15[4];
              iVar40 = (int)psVar15[7];
              iVar34 = iVar41 + (iVar41 - iVar14 >> 1);
              uVar24 = (uint)psVar15[10];
              iVar36 = iVar33 - iVar34;
              if (iVar36 < 0) {
                iVar36 = -iVar36;
              }
              if (iVar36 < 4) {
                iVar45 = iVar40 + ((int)(iVar40 - uVar24) >> 1);
                iVar22 = iVar17 + (iVar17 - psVar15[1] >> 1);
                iVar36 = iVar22 - iVar45;
                if (iVar36 < 0) {
                  iVar36 = -iVar36;
                }
                if (3 < iVar36) goto LAB_41b10728;
                local_25a = (undefined2)(iVar22 + iVar45 >> 1);
                local_25c = (undefined2)(iVar33 + iVar34 >> 1);
                if (bVar23) {
                  iVar36 = FUN_41b11660(&local_26c);
                  psVar16 = (short *)FUN_41b1166a(&local_26c,iVar36 + -2);
                  iVar14 = (iVar41 + *psVar16 >> 1) - iVar14;
                  if (iVar14 < 0) {
                    iVar14 = -iVar14;
                  }
                  if (iVar14 < 4) {
                    if ((int)uVar24 < 0) {
                      uVar24 = -uVar24;
                    }
                    if ((uVar24 & 0xffff) < 4) {
                      FUN_41b11afe(local_254,&local_26c);
                    }
                  }
                }
                psVar16 = psVar15 + -9;
                local_258 = 0;
                FUN_41b1184a(&local_26c,&local_25c);
                bVar23 = false;
              }
              else {
LAB_41b10728:
                psVar16 = psVar15 + 9;
                psVar15[0x12] = psVar15[9];
                iVar33 = iVar14 + iVar41 >> 1;
                psVar15[0xf] = (short)iVar33;
                iVar14 = *psVar15 + iVar44 >> 1;
                iVar36 = iVar44 + iVar41 >> 1;
                psVar15[3] = (short)iVar14;
                iVar33 = iVar33 + iVar36 >> 1;
                psVar15[0x13] = psVar15[10];
                iVar36 = iVar14 + iVar36 >> 1;
                psVar15[6] = (short)iVar36;
                psVar15[0xc] = (short)iVar33;
                *psVar16 = (short)(iVar36 + iVar33 >> 1);
                iVar14 = (int)(uVar24 + iVar40) >> 1;
                psVar15[0x10] = (short)iVar14;
                iVar36 = iVar40 + iVar17 >> 1;
                iVar33 = iVar14 + iVar36 >> 1;
                psVar15[0xd] = (short)iVar33;
                iVar14 = psVar15[1] + iVar17 >> 1;
                psVar15[4] = (short)iVar14;
                iVar36 = iVar14 + iVar36 >> 1;
                psVar15[7] = (short)iVar36;
                psVar15[10] = (short)(iVar36 + iVar33 >> 1);
              }
              psVar15 = psVar16;
            } while (&local_178 <= psVar16);
            local_264 = local_178;
            local_260 = CONCAT22(local_260._2_2_,(short)local_174);
            goto LAB_41b105d6;
          }
          if (local_22c == 0) {
            if (iVar43 != 0) {
              iVar14 = FUN_41b115a8(&local_268);
              iVar36 = 0;
              if (iVar14 != 0) {
                iVar36 = *(int *)(local_268 + (iVar14 + *(uint *)(local_268 + 8)) * 4 + 0xc) + -1;
              }
              iVar14 = FUN_41b11660(&local_26c);
              psVar15 = (short *)FUN_41b1166a(&local_26c,iVar14 + -1);
              psVar16 = (short *)FUN_41b1166a(&local_26c,iVar36);
              if ((*psVar15 == *psVar16) && (psVar15[1] == psVar16[1])) {
                FUN_41b11afe(&local_178,&local_26c);
              }
              iVar36 = FUN_41b11660(&local_26c);
              local_178 = (QString *)(iVar36 + -1);
              FUN_41aeb29a(&local_268);
            }
            goto LAB_41b105d6;
          }
        }
        FUN_41b1184a(&local_26c,&local_264);
      }
      iVar43 = FUN_41b115a8(&local_268);
      iVar11 = 0;
      if (iVar43 != 0) {
        iVar11 = *(int *)(local_268 + (iVar43 + *(uint *)(local_268 + 8)) * 4 + 0xc) + 1;
      }
      iVar43 = FUN_41b11660(&local_26c);
      psVar15 = (short *)FUN_41b1166a(&local_26c,iVar43 + -1);
      psVar16 = (short *)FUN_41b1166a(&local_26c,iVar11);
      if ((*psVar15 == *psVar16) && (psVar15[1] == psVar16[1])) {
        FUN_41b11afe(&local_178,&local_26c);
      }
      iVar11 = FUN_41b11660(&local_26c);
      local_178 = (QString *)(iVar11 + -1);
      FUN_41aeb29a(&local_268);
      puVar18 = (undefined2 *)FUN_41b1166a(&local_26c,0);
      local_20c = (QString *)CONCAT22(*puVar18,(undefined2)local_20c);
      local_208 = (char *)CONCAT22(local_208._2_2_,*puVar18);
      iVar11 = FUN_41b1166a(&local_26c,0);
      local_208 = (char *)CONCAT22(*(undefined2 *)(iVar11 + 2),(short)local_208);
      local_204 = CONCAT22(local_204._2_2_,*(undefined2 *)(iVar11 + 2));
      for (iVar11 = 1; iVar43 = FUN_41b11660(&local_26c), iVar11 < iVar43; iVar11 = iVar11 + 1) {
        psVar15 = (short *)FUN_41b1166a(&local_26c,iVar11);
        sVar7 = local_20c._2_2_;
        if (*psVar15 <= local_20c._2_2_) {
          sVar7 = *psVar15;
        }
        local_20c = (QString *)CONCAT22(sVar7,(undefined2)local_20c);
        psVar15 = (short *)FUN_41b1166a(&local_26c,iVar11);
        sVar7 = (short)local_208;
        if ((short)local_208 < *psVar15) {
          sVar7 = *psVar15;
        }
        local_208._0_2_ = sVar7;
        iVar43 = FUN_41b1166a(&local_26c,iVar11);
        if (*(short *)(iVar43 + 2) <= local_208._2_2_) {
          local_208._2_2_ = *(short *)(iVar43 + 2);
        }
        iVar43 = FUN_41b1166a(&local_26c,iVar11);
        sVar7 = (short)local_204;
        if ((short)local_204 < *(short *)(iVar43 + 2)) {
          sVar7 = *(short *)(iVar43 + 2);
        }
        local_204 = CONCAT22(local_204._2_2_,sVar7);
      }
      sVar7 = 0;
      sVar20 = 0;
      for (iVar11 = 0; iVar43 = FUN_41b11660(&local_26c), iVar11 < iVar43; iVar11 = iVar11 + 1) {
        psVar15 = (short *)FUN_41b1166a(&local_26c,iVar11);
        sVar1 = *psVar15;
        sVar2 = psVar15[1];
        uVar42 = psVar15[1] - sVar20;
        uVar5 = *psVar15 - sVar7;
        bVar38 = *(byte *)(psVar15 + 2);
        if (uVar5 == 0) {
          bVar38 = bVar38 | 0x10;
        }
        else if (uVar5 - 1 < 0xff) {
          bVar38 = bVar38 | 0x12;
        }
        else if ((uVar5 + 0xff & 0xffff) < 0xff) {
          uVar5 = sVar7 - *psVar15;
          bVar38 = bVar38 | 2;
        }
        if (uVar42 == 0) {
          bVar38 = bVar38 | 0x20;
        }
        else if (uVar42 - 1 < 0xff) {
          bVar38 = bVar38 | 0x24;
        }
        else if ((uVar42 + 0xff & 0xffff) < 0xff) {
          uVar42 = sVar20 - psVar15[1];
          bVar38 = bVar38 | 4;
        }
        FUN_41b11af0(&local_26c);
        puVar35 = *(ushort **)(local_26c + (*(uint *)(local_26c + 8) + iVar11) * 4 + 0x10);
        *(byte *)(puVar35 + 2) = bVar38;
        *puVar35 = uVar5;
        puVar35[1] = uVar42;
        sVar7 = sVar1;
        sVar20 = sVar2;
      }
      FUN_41b115a8(&local_268);
      QByteArray::resize((int)&local_1f8);
      FUN_41b114e2(&local_178,&local_1f8);
      sVar7 = FUN_41b115a8(&local_268);
      uVar28 = FUN_41b1153a(&local_178,(int)sVar7);
      uVar28 = FUN_41b1153a(uVar28,(int)local_20c._2_2_);
      uVar28 = FUN_41b1153a(uVar28,(int)local_208._2_2_);
      uVar28 = FUN_41b1153a(uVar28,(int)(short)local_208);
      FUN_41b1153a(uVar28,(int)(short)local_204);
      for (iVar11 = 0; iVar43 = FUN_41b115a8(&local_268), iVar11 < iVar43; iVar11 = iVar11 + 1) {
        FUN_41b114fc(&local_178,
                     *(undefined2 *)(local_268 + (*(uint *)(local_268 + 8) + iVar11) * 4 + 0x10));
      }
      FUN_41b114fc(&local_178,0);
      for (iVar11 = 0; iVar43 = FUN_41b11660(&local_26c), iVar11 < iVar43; iVar11 = iVar11 + 1) {
        iVar43 = FUN_41b1166a(&local_26c,iVar11);
        *local_178 = *(QString *)(iVar43 + 4);
        local_178 = local_178 + 1;
      }
      for (iVar11 = 0; iVar43 = FUN_41b11660(&local_26c), iVar11 < iVar43; iVar11 = iVar11 + 1) {
        puVar18 = (undefined2 *)FUN_41b1166a(&local_26c,iVar11);
        if ((int)((uint)*(byte *)(puVar18 + 2) << 0x1e) < 0) {
          *local_178 = SUB21(*puVar18,0);
          local_178 = local_178 + 1;
        }
        else if (-1 < (int)((uint)*(byte *)(puVar18 + 2) << 0x1b)) {
          FUN_41b1153a(&local_178);
        }
      }
      for (iVar11 = 0; iVar43 = FUN_41b11660(&local_26c), iVar11 < iVar43; iVar11 = iVar11 + 1) {
        iVar43 = FUN_41b1166a(&local_26c,iVar11);
        if ((int)((uint)*(byte *)(iVar43 + 4) << 0x1d) < 0) {
          *local_178 = SUB21(*(undefined2 *)(iVar43 + 2),0);
          local_178 = local_178 + 1;
        }
        else if (-1 < (int)((uint)*(byte *)(iVar43 + 4) << 0x1a)) {
          FUN_41b1153a(&local_178);
        }
      }
      uVar6 = FUN_41b115a8(&local_268);
      local_200 = CONCAT22(uVar6,(short)local_200);
      local_1fc = FUN_41b11660(&local_26c);
    }
    iVar11 = FUN_41ad6ab4(local_268);
    if (iVar11 == 0) {
      QListData::dispose(local_268);
    }
    iVar11 = FUN_41ad6ab4(local_26c);
    if (iVar11 == 0) {
      FUN_41b0ffc8(local_26c);
    }
    sVar7 = (short)local_1a8;
    if (local_20c._2_2_ <= (short)local_1a8) {
      sVar7 = local_20c._2_2_;
    }
    sVar20 = (short)local_1a4;
    if ((short)local_1a4 < (short)local_208) {
      sVar20 = (short)local_208;
    }
    if (local_208._2_2_ <= local_1a8._2_2_) {
      local_1a8._2_2_ = local_208._2_2_;
    }
    local_1a8 = CONCAT22(local_1a8._2_2_,sVar7);
    if (local_1a4._2_2_ < (short)local_204) {
      local_1a4._2_2_ = (short)local_204;
    }
    local_1a4 = CONCAT22(local_1a4._2_2_,sVar20);
    sVar7 = ((short)local_208 + (short)local_200) - local_20c._2_2_;
    if (sVar7 < local_18c) {
      sVar7 = local_18c;
    }
    if (local_186 < local_1fc) {
      local_186 = local_1fc;
    }
    uVar5 = local_200._2_2_;
    if ((uint)local_200._2_2_ < (local_184 & 0xffff)) {
      uVar5 = (ushort)local_184;
    }
    local_184 = CONCAT22(local_184._2_2_,uVar5);
    local_18c = sVar7;
    if (*(uint *)local_274 < 2) {
      puVar12 = (undefined4 *)QListData::append();
    }
    else {
      puVar12 = (undefined4 *)FUN_41b11a34(&local_274,0x7fffffff,1);
    }
    puVar13 = operator_new(0x18);
    *puVar13 = local_20c;
    puVar13[1] = local_208;
    puVar13[2] = local_204;
    *(ushort *)(puVar13 + 4) = local_1fc;
    puVar13[3] = local_200;
    puVar13[5] = local_1f8;
    FUN_41ad6a76();
    *puVar12 = puVar13;
    puVar21 = *(uint **)(param_2 + 0x1c);
    if (1 < *puVar21) {
      if ((puVar21[2] & 0x7fffffff) == 0) {
        uVar28 = QArrayData::allocate(4,4,0,2);
        *(undefined4 *)(param_2 + 0x1c) = uVar28;
      }
      else {
        FUN_41b11974(param_2 + 0x1c,puVar21[1],puVar21[2] & 0x7fffffff,0);
      }
    }
    *(uint *)(*(int *)(param_2 + 0x1c) + local_2c8 * 4 + *(int *)(*(int *)(param_2 + 0x1c) + 0xc)) =
         (local_204 >> 0x10) << 6;
    FUN_41adc2cc(&local_1f8);
    QPainterPath::~QPainterPath((QPainterPath *)&local_270);
    local_2c8 = local_2c8 + 1;
  } while( true );
}
