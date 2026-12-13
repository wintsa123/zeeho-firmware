// 功能：读取 QFontDatabase 的字体。
// 名称：font
// 地址：0x41b15c66
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFontDatabase::font(QString const&, QString const&, int) const */

QString * QFontDatabase::font(QString *param_1,QString *param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 in_r3;
  int iVar5;
  int iVar6;
  int iVar7;
  int in_stack_00000000;
  undefined4 *local_4c;
  undefined4 *local_48;
  undefined1 auStack_44 [4];
  undefined1 auStack_40 [4];
  QFont aQStack_3c [8];
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  iVar5 = 0;
  local_4c = &QArrayData::shared_null;
  local_48 = &QArrayData::shared_null;
  parseFontName((QString *)param_3,(QString *)&local_48,(QString *)&local_4c);
  uVar1 = FUN_41b13978();
  FUN_41ad9c3a(auStack_44,uVar1);
  FUN_41b1562c();
  local_34 = local_48;
  FUN_41ad6a76();
  local_30 = 0;
  uStack_2c = 0;
  iVar2 = FUN_41b14e64(*(undefined4 *)param_2,(QString *)&local_4c,2);
  if (iVar2 != 0) {
    for (; iVar5 < *(int *)(iVar2 + 0xc); iVar5 = iVar5 + 1) {
      iVar7 = *(int *)(*(int *)(iVar2 + 0x10) + iVar5 * 4);
      if ((local_48[1] == 0) || (iVar6 = QString::compare(iVar7,(QString *)&local_48,0), iVar6 == 0)
         ) {
        for (iVar6 = 0; iVar6 < *(int *)(iVar7 + 4); iVar6 = iVar6 + 1) {
          iVar4 = *(int *)(*(int *)(iVar7 + 8) + iVar6 * 4);
          FUN_41b141d6(&local_34,iVar4,iVar4 + 0xc,1);
        }
      }
    }
    FUN_41b13bd2(auStack_40,in_r3);
    puVar3 = (ushort *)FUN_41b13800(&local_34,auStack_40,in_r3);
    if (puVar3 != (ushort *)0x0) {
      QFont::QFont(aQStack_3c,(QString *)param_3,in_stack_00000000,
                   (int)((uint)*puVar3 << 0x16) >> 0x18,false);
      QFont::setStyle(aQStack_3c,(byte)*puVar3 & 3);
      if (*(int *)(*(int *)(puVar3 + 6) + 4) != 0) {
        QFont::setStyleName(aQStack_3c,(QString *)(puVar3 + 6));
      }
      QFont::QFont((QFont *)param_1,aQStack_3c);
      QFont::~QFont(aQStack_3c);
      goto LAB_41b15cc8;
    }
  }
  QGuiApplication::font();
LAB_41b15cc8:
  FUN_41b17370(&local_34);
  FUN_41b138c0(auStack_44);
  FUN_41ad6ade((QString *)&local_48);
  FUN_41ad6ade((QString *)&local_4c);
  return param_1;
}
