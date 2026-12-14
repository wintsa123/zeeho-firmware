// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_414d7bdc、FUN_414dac86、FUN_414e7808、QCommandLineParserPrivate::parse、QMessageLogger::warning，使用字符串 "/home4/r.zhou/codebase/xu/prebuilt_new/prebui…"，并访问全局量 DAT_415e0fd0，根据条件分支处理。
// 名称：FUN_414e66b0
// 地址：0x414e66b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

uint FUN_414e66b0(undefined4 *param_1,int *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined1 **ppuVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined *local_50;
  int *local_4c;
  int local_48;
  undefined1 *local_44;
  undefined1 *local_40;
  undefined *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  *(undefined1 *)((int)param_1 + 0x2a) = 0;
  local_50 = &DAT_415e0fd0;
  local_3c = (undefined *)*param_1;
  if (local_3c != QArrayData::shared_null) {
    *param_1 = QArrayData::shared_null;
    FUN_414d7bdc(&local_3c);
  }
  local_3c = (undefined *)param_1[5];
  param_1[5] = QListData::shared_null;
  FUN_414dac86(&local_3c);
  local_3c = (undefined *)param_1[4];
  param_1[4] = QListData::shared_null;
  FUN_414dac86(&local_3c);
  local_3c = (undefined *)param_1[6];
  param_1[6] = QListData::shared_null;
  FUN_414dac86(&local_3c);
  local_3c = (undefined *)param_1[3];
  param_1[3] = QHashData::shared_null;
  FUN_414e7808(&local_3c);
  iVar8 = *param_2;
  if (*(int *)(iVar8 + 0xc) == *(int *)(iVar8 + 8)) {
    local_3c = (undefined *)0x1;
    uStack_38 = 0x263;
    local_34 =
    "/home4/r.zhou/codebase/xu/prebuilt_new/prebuiltsrc/qt/qtbase/src/corelib/tools/qcommandlineparser.cpp"
    ;
    local_30 = "bool QCommandLineParserPrivate::parse(const QStringList&)";
    local_2c = "default";
    QMessageLogger::warning
              ((char *)&local_3c,
               "QCommandLineParser: argument list cannot be empty, it should contain at least the executable name"
              );
    uVar10 = 0;
  }
  else {
    uVar9 = 0;
    uVar10 = 0;
    puVar7 = param_1 + 5;
    for (local_4c = (int *)(iVar8 + *(int *)(iVar8 + 8) * 4 + 0x14);
        local_4c != (int *)(*param_2 + 0x10 + *(int *)(*param_2 + 0xc) * 4); local_4c = local_4c + 1
        ) {
      local_48 = *local_4c;
      FUN_414d5462();
      if (uVar9 == 0) {
        uVar9 = QString::startsWith((QString *)&local_48,&local_50,1);
        if (uVar9 != 0) {
          if (*(int *)(local_48 + 4) < 3) goto LAB_414e685c;
          QString::mid((int)&local_3c,(int)&local_48);
          QString::section(&local_40,&local_3c,0x3d,0,0,0);
          FUN_414d7bdc(&local_3c);
          iVar8 = FUN_414e60a4(param_1,&local_40);
          if (iVar8 == 0) {
LAB_414e67ee:
            uVar10 = uVar9;
          }
          else {
            local_3c = (undefined *)(*param_2 + 0x10 + *(int *)(*param_2 + 0xc) * 4);
            iVar8 = FUN_414e6558(param_1,&local_40,(QString *)&local_48,&local_4c,&local_3c);
            if (iVar8 == 0) goto LAB_414e67ee;
          }
          FUN_414d7bdc(&local_40);
LAB_414e67f6:
          uVar9 = 0;
          goto LAB_414e685c;
        }
        uVar2 = QString::startsWith((QString *)&local_48,0x2d,1);
        if (uVar2 == 0) {
          FUN_414dc9cc(puVar7,(QString *)&local_48);
          goto LAB_414e67f6;
        }
        if (*(int *)(local_48 + 4) != 1) {
          if (param_1[9] == 0) {
            local_44 = QArrayData::shared_null;
            for (iVar8 = 1; iVar8 < *(int *)(local_48 + 4); iVar8 = iVar8 + 1) {
              QString::mid((int)&local_40,(int)&local_48);
              puVar1 = local_44;
              local_44 = local_40;
              local_40 = puVar1;
              FUN_414d7bdc(&local_40);
              iVar3 = FUN_414e60a4(param_1,&local_44);
              if (iVar3 == 0) {
                uVar10 = uVar2;
              }
              else {
                piVar4 = (int *)FUN_414e79c6(param_1 + 2,&local_44,0);
                local_40 = *(undefined1 **)(*piVar4 + 0xc);
                QCommandLineOption::valueName();
                iVar3 = *(int *)(local_3c + 4);
                FUN_414d7bdc(&local_3c);
                if (iVar3 != 0) {
                  if (iVar8 + 1 < *(int *)(local_48 + 4)) {
                    uVar5 = FUN_414e7ce4(param_1 + 3,&local_40);
                    QString::mid((int)&local_3c,(int)&local_48);
                    FUN_414dc9cc(uVar5,&local_3c);
                    FUN_414d7bdc(&local_3c);
                    goto LAB_414e6938;
                  }
                  break;
                }
                if ((iVar8 + 1 < *(int *)(local_48 + 4)) &&
                   (*(short *)(local_48 + iVar8 * 2 + *(int *)(local_48 + 0xc) + 2) == 0x3d)) break;
              }
            }
            local_3c = (undefined *)(*param_2 + 0x10 + *(int *)(*param_2 + 0xc) * 4);
            iVar8 = FUN_414e6558(param_1,&local_44,&local_48,&local_4c,&local_3c);
            if (iVar8 == 0) {
              uVar10 = uVar2;
            }
LAB_414e6938:
            ppuVar6 = &local_44;
          }
          else {
            if (param_1[9] != 1) goto LAB_414e685c;
            QString::mid((int)&local_3c,(int)&local_48);
            QString::section(&local_40,&local_3c,0x3d,0,0,0);
            FUN_414d7bdc(&local_3c);
            iVar8 = FUN_414e60a4(param_1,&local_40);
            if (iVar8 == 0) {
LAB_414e69b8:
              uVar10 = uVar2;
            }
            else {
              local_3c = (undefined *)(*param_2 + 0x10 + *(int *)(*param_2 + 0xc) * 4);
              iVar8 = FUN_414e6558(param_1,&local_40,(QString *)&local_48,&local_4c,&local_3c);
              if (iVar8 == 0) goto LAB_414e69b8;
            }
            ppuVar6 = &local_40;
          }
          FUN_414d7bdc(ppuVar6);
          goto LAB_414e685c;
        }
        FUN_414dc9cc(puVar7,(QString *)&local_48);
      }
      else {
        FUN_414dc9cc(puVar7,(QString *)&local_48);
LAB_414e685c:
        if (local_4c == (int *)(*param_2 + 0x10 + *(int *)(*param_2 + 0xc) * 4)) {
          FUN_414d7bdc(&local_48);
          break;
        }
      }
      FUN_414d7bdc(&local_48);
    }
    uVar10 = (uVar10 ^ 1) & 0xff;
  }
  FUN_414d7bdc(&local_50);
  return uVar10;
}
