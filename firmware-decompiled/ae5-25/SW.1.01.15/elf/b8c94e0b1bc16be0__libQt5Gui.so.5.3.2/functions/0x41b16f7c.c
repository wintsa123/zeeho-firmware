// 功能：实现 pointSizes：处理相关业务逻辑；调用 QFontDatabase::pointSizes、parseFontName、FUN_41b13978、FUN_41ad9c3a、FUN_41b1562c，操作全局量 LAB_41b17032、LAB_41b17066，根据条件分支处理，包含循环遍历。
// 名称：pointSizes
// 地址：0x41b16f7c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::pointSizes(QString const&, QString const&) */

QString * QFontDatabase::pointSizes(QString *param_1,QString *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 **ppuVar6;
  undefined4 **extraout_r1;
  QString *in_r2;
  uint uVar7;
  undefined4 in_r3;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint in_fpscr;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined1 auStack_54 [4];
  undefined1 auStack_50 [4];
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined4 *local_44 [2];

  piVar1 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
  iVar2 = (**(code **)(*piVar1 + 0x3c))();
  if (iVar2 == 0) {
    local_5c = &QArrayData::shared_null;
    local_58 = &QArrayData::shared_null;
    parseFontName(in_r2,(QString *)&local_58,(QString *)&local_5c);
    uVar3 = FUN_41b13978();
    FUN_41ad9c3a(auStack_54,uVar3);
    FUN_41b1562c();
    FUN_41b13bd2(auStack_50,in_r3);
    local_4c = &QListData::shared_null;
    iVar2 = FUN_41b14e64(*(undefined4 *)param_2,(QString *)&local_5c,2);
    if (iVar2 != 0) {
      uVar14 = qt_defaultDpiY();
      ppuVar6 = (undefined4 **)((ulonglong)uVar14 >> 0x20);
      for (iVar8 = 0; iVar8 < *(int *)(iVar2 + 0xc); iVar8 = iVar8 + 1) {
        uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x10) + iVar8 * 4);
        if (local_58[1] == 0) {
LAB_41b17032:
          uVar15 = FUN_41b141d6(uVar3,auStack_50,in_r3,0);
          ppuVar6 = (undefined4 **)((ulonglong)uVar15 >> 0x20);
          iVar4 = (int)uVar15;
          if (iVar4 != 0) {
            uVar10 = (*(byte *)(iVar4 + 4) & 3) >> 1;
            if ((int)((uint)*(byte *)(iVar4 + 4) << 0x1e) < 0) {
              standardSizes((QFontDatabase *)param_1);
              goto LAB_41b17066;
            }
            for (; (int)uVar10 < *(int *)(iVar4 + 4) >> 2; uVar10 = uVar10 + 1) {
              uVar7 = (uint)*(ushort *)(*(int *)(iVar4 + 8) + uVar10 * 8 + 4);
              ppuVar6 = (undefined4 **)(uVar7 - 1 & 0xffff);
              if (ppuVar6 < (undefined4 **)0xfffe) {
                dVar13 = (double)VectorSignedToFloat((int)uVar14,(byte)(in_fpscr >> 0x16) & 3);
                dVar12 = (double)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
                dVar13 = (dVar12 * 72.0) / dVar13;
                uVar7 = in_fpscr & 0xfffffff | (uint)(dVar13 < 0.0) << 0x1f;
                in_fpscr = uVar7 | (uint)NAN(dVar13) << 0x1c;
                if ((byte)(uVar7 >> 0x1f) == ((byte)(in_fpscr >> 0x1c) & 1)) {
                  local_44[0] = (undefined4 *)(longlong)(dVar13 + 0.5);
                }
                else {
                  iVar5 = (int)(longlong)(dVar13 - 1.0);
                  dVar12 = (double)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
                  local_44[0] = (undefined4 *)((int)(longlong)((dVar13 - dVar12) + 0.5) + iVar5);
                }
                ppuVar6 = local_44;
                iVar5 = FUN_41b1749e(&local_4c);
                if (iVar5 == 0) {
                  FUN_41aeb29a(&local_4c);
                  ppuVar6 = extraout_r1;
                }
              }
            }
          }
        }
        else {
          uVar15 = QString::compare(uVar3,(QString *)&local_58,0);
          ppuVar6 = (undefined4 **)((ulonglong)uVar15 >> 0x20);
          if ((int)uVar15 == 0) goto LAB_41b17032;
        }
      }
      FUN_41b1761c(&local_4c,ppuVar6);
      puVar9 = local_4c + local_4c[2] + 4;
      FUN_41b1761c(&local_4c);
      puVar11 = local_4c + local_4c[3] + 4;
      if (puVar11 != puVar9) {
        local_48 = puVar9;
        local_44[0] = puVar11;
        FUN_41b17cb8(&local_48,local_44,(0x1f - LZCOUNT((int)puVar11 - (int)puVar9 >> 2)) * 2,0);
        local_44[0] = puVar9;
        if ((int)puVar11 - (int)puVar9 < 0x41) {
          local_48 = puVar11;
          FUN_41b178c6(local_44,&local_48,0);
        }
        else {
          puVar9 = puVar9 + 0x10;
          local_48 = puVar9;
          FUN_41b178c6(local_44,&local_48,0);
          for (; puVar11 != puVar9; puVar9 = puVar9 + 1) {
            local_44[0] = puVar9;
            FUN_41b1395a(local_44);
          }
        }
      }
    }
    *(undefined4 **)param_1 = local_4c;
    local_4c = &QListData::shared_null;
LAB_41b17066:
    FUN_41adc368(&local_4c);
    FUN_41b138c0(auStack_54);
    FUN_41ad6ade((QString *)&local_58);
    FUN_41ad6ade((QString *)&local_5c);
  }
  else {
    standardSizes((QFontDatabase *)param_1);
  }
  return param_1;
}
