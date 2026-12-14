// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QSimplex::dumpMatrix、QMessageLogger::debug、QString::fromLatin1_helper、QString::arg、QString::append，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，并访问全局量 DAT_419b0da2，包含循环遍历。
// 名称：FUN_41980fae
// 地址：0x41980fae
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41980fae(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float fVar5;
  undefined2 uVar7;
  undefined4 uVar6;
  uint local_58;
  int iStack_54;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  local_3c = 1;
  uStack_38 = 0x163;
  local_34 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qsimplex_p.cpp";
  local_30 = "void QSimplex::dumpMatrix()";
  iVar4 = 0;
  local_2c = "default";
  QMessageLogger::debug((char *)&local_3c,"---- Simplex Matrix ----\n");
  local_48 = QString::fromLatin1_helper("       ",7);
  for (uVar2 = 0; (int)uVar2 < *(int *)(param_1 + 0x10); uVar2 = uVar2 + 1) {
    local_40 = QString::fromLatin1_helper("  <%1 >",7);
    QString::arg(&local_3c,&local_40,uVar2,iVar4,2,10,0x20);
    QString::append((QString *)&local_48);
    FUN_4186e0ca(&local_3c);
    FUN_4186e0ca(&local_40);
    iVar4 = iVar4 + (uint)(0xfffffffe < uVar2);
  }
  local_3c = 1;
  uStack_38 = 0x168;
  local_34 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qsimplex_p.cpp";
  local_44 = local_48;
  local_30 = "void QSimplex::dumpMatrix()";
  local_2c = "default";
  FUN_4186dff2();
  FUN_4187a584(&local_40,&local_44);
  QMessageLogger::debug((char *)&local_3c,&DAT_419b0da2,*(int *)(local_40 + 0xc) + local_40);
  FUN_41873c34(&local_40);
  FUN_4186e0ca(&local_44);
  iStack_54 = 0;
  for (local_58 = 0; (int)local_58 < *(int *)(param_1 + 0xc); local_58 = local_58 + 1) {
    local_40 = QString::fromLatin1_helper("Row %1:",7);
    uVar6 = 0;
    QString::arg(&local_3c,&local_40,local_58,iStack_54,2,10,0x20);
    uVar1 = local_3c;
    local_3c = local_48;
    local_48 = uVar1;
    FUN_4186e0ca(&local_3c);
    FUN_4186e0ca(&local_40);
    pfVar3 = (float *)(*(int *)(param_1 + 0x18) + local_58 * *(int *)(param_1 + 0x10) * 4);
    for (iVar4 = 0; uVar7 = (undefined2)((uint)uVar6 >> 0x10), iVar4 < *(int *)(param_1 + 0x10);
        iVar4 = iVar4 + 1) {
      local_40 = QString::fromLatin1_helper("%1",2);
      fVar5 = *pfVar3;
      pfVar3 = pfVar3 + 1;
      uVar6 = CONCAT22(uVar7,0x20);
      QString::arg(SUB84((double)fVar5,0),&local_3c,&local_40,7,0x66,2,uVar6);
      QString::append((QString *)&local_48);
      FUN_4186e0ca(&local_3c);
      FUN_4186e0ca(&local_40);
    }
    local_3c = 1;
    uStack_38 = 0x16f;
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qsimplex_p.cpp";
    local_44 = local_48;
    local_30 = "void QSimplex::dumpMatrix()";
    local_2c = "default";
    FUN_4186dff2();
    FUN_4187a584(&local_40,&local_44);
    QMessageLogger::debug((char *)&local_3c,&DAT_419b0da2,*(int *)(local_40 + 0xc) + local_40);
    FUN_41873c34(&local_40);
    FUN_4186e0ca(&local_44);
    iStack_54 = iStack_54 + (uint)(0xfffffffe < local_58);
  }
  local_3c = 1;
  uStack_38 = 0x171;
  local_34 =
  "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/graphicsview/qsimplex_p.cpp";
  local_30 = "void QSimplex::dumpMatrix()";
  local_2c = "default";
  QMessageLogger::debug((char *)&local_3c,"------------------------\n");
  FUN_4186e0ca(&local_48);
  return;
}
