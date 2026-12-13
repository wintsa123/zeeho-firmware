// 功能：QTextTable：移除 Columns。
// 名称：removeColumns
// 地址：0x41b4473c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextTable::removeColumns(int, int) */

void __thiscall QTextTable::removeColumns(QTextTable *this,int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_5c;
  int local_58;
  undefined4 *local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 uStack_34;
  QTextFormat aQStack_30 [12];

  if ((0 < param_2) && (-1 < param_1)) {
    iVar5 = *(int *)(this + 4);
    if (*(char *)(iVar5 + 0x70) != '\0') {
      FUN_41b436b0(iVar5);
    }
    iVar4 = *(int *)(iVar5 + 0x6c);
    if (param_1 < iVar4) {
      iVar6 = *(int *)(iVar5 + 0x40);
      if (iVar4 < param_2 + param_1) {
        param_1 = iVar4 - param_2;
      }
      FUN_41b2ff10(iVar6);
      if ((param_1 == 0) && (*(int *)(iVar5 + 0x6c) == param_2)) {
        iVar4 = FUN_41b274d2(iVar6 + 0x98,*(undefined4 *)(iVar5 + 0x48),0);
        iVar5 = FUN_41b274d2(iVar6 + 0x98,*(undefined4 *)(iVar5 + 0x4c),0);
        FUN_41b2f434(iVar6,iVar4,(iVar5 + 1) - iVar4,1);
        FUN_41b2eba8(iVar6);
      }
      else {
        cellAt((int)&local_38,(int)this);
        uVar1 = QTextTableCell::firstPosition((QTextTableCell *)&local_38);
        cellAt((int)aQStack_30,(int)this);
        uVar2 = QTextTableCell::lastPosition();
        FUN_41b2db2e(iVar6,uVar1,uVar2);
        local_40 = &QListData::shared_null;
        for (local_5c = 0; local_5c < *(int *)(iVar5 + 0x68); local_5c = local_5c + 1) {
          for (local_58 = param_1; local_58 < param_1 + param_2; local_58 = local_58 + 1) {
            local_3c = *(undefined4 *)
                        (*(int *)(iVar5 + 100) + (*(int *)(iVar5 + 0x6c) * local_5c + local_58) * 4)
            ;
            local_38 = iVar6 + 0x98;
            uStack_34 = local_3c;
            iVar4 = FUN_41b27422((QTextTableCell *)&local_38);
            FUN_41b1d890(aQStack_30,iVar6 + 0x7c,*(undefined4 *)(iVar4 + 0x1c));
            iVar4 = FUN_41b44cca(aQStack_30);
            iVar3 = FUN_41b1749e(&local_40);
            if ((iVar3 == 0) || (1 < iVar4)) {
              FUN_41aeb29a(&local_40);
              if (iVar4 < 2) {
                iVar4 = FUN_41b44d8c(iVar5 + 0x5c,&local_3c,0);
                iVar3 = *(int *)(iVar5 + 0x5c);
                if (iVar4 + 1 < *(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 8)) {
                  uVar1 = *(undefined4 *)(iVar3 + (*(int *)(iVar3 + 8) + iVar4 + 1) * 4 + 0x10);
                }
                else {
                  uVar1 = *(undefined4 *)(iVar5 + 0x4c);
                }
                iVar4 = FUN_41b44dd2((QTextTableCell *)&local_38);
                iVar3 = FUN_41b274d2(iVar6 + 0x98,uVar1,0);
                FUN_41b2f434(iVar6,iVar4,iVar3 - iVar4,1);
              }
              else {
                FUN_41b44d0e(aQStack_30,iVar4 + -1);
                uVar1 = FUN_41b44dd2((QTextTableCell *)&local_38);
                FUN_41b2ec0a(iVar6,uVar1,1,aQStack_30,1);
              }
            }
            QTextFormat::~QTextFormat(aQStack_30);
          }
        }
        FUN_41b3c3dc(aQStack_30,this);
        iVar5 = FUN_41b44d40(aQStack_30);
        FUN_41b41fd0(aQStack_30,iVar5 - param_2);
        QTextFormat::lengthVectorProperty((QTextFormat *)&local_38,(int)aQStack_30);
        if (param_1 < *(int *)(local_38 + 4)) {
          FUN_41b44f92((QTextFormat *)&local_38,param_1,param_2);
          QTextFormat::setProperty(aQStack_30,0x4101,(QVector *)&local_38);
        }
        QTextObject::setFormat((QTextFormat *)this);
        FUN_41b2eba8(iVar6);
        FUN_41b44d52((QTextFormat *)&local_38);
        QTextFormat::~QTextFormat(aQStack_30);
        FUN_41adc368(&local_40);
      }
    }
  }
  return;
}
