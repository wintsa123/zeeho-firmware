// 功能：调用 ListModel::DataChanged 处理状态变化。
// 名称：SetItemEnable
// 地址：0x11b5d4
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::SetItemEnable(int, bool, bool) */

void __thiscall
FirstBaseWidget::SetItemEnable(FirstBaseWidget *this,int param_1,bool param_2,bool param_3)

{
  char *pcVar1;
  int iVar2;
  configListItem *pcVar3;
  QDebug *pQVar4;
  QList<configListItem> *this_00;
  undefined4 uVar5;
  QDebug aQStack_6c [4];
  undefined4 local_68;
  undefined4 uStack_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  configListItem acStack_54 [32];
  undefined1 local_34;

  if (-1 < param_1) {
    this_00 = (QList<configListItem> *)(this + 0x8c);
    iVar2 = QList<configListItem>::size(this_00);
    if (param_1 < iVar2) {
      pcVar3 = (configListItem *)QList<configListItem>::operator[](this_00,param_1);
      configListItem::configListItem(acStack_54,pcVar3);
      local_34 = param_2;
      pcVar3 = (configListItem *)QList<configListItem>::operator[](this_00,param_1);
      configListItem::operator=(pcVar3,acStack_54);
      uVar5 = *(undefined4 *)(this + 0x6c);
      QList<configListItem>::QList((QList<configListItem> *)&local_68,(QList *)this_00);
      ListModel::setItemList(uVar5,(QList<configListItem> *)&local_68);
      QList<configListItem>::~QList((QList<configListItem> *)&local_68);
      if (param_3) {
        ListModel::DataChanged(*(ListModel **)(this + 0x6c),param_1);
      }
      local_68 = 1;
      uStack_64 = 0x16c;
      local_60 = "../Menu/FirstBaseWidget.cpp";
      local_5c = "void FirstBaseWidget::SetItemEnable(int, bool, bool)";
      local_58 = "default";
      QMessageLogger::debug();
      pQVar4 = (QDebug *)
               QDebug::operator<<(aQStack_6c,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"");
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"FirstBaseWidget");
      iVar2 = QList<configListItem>::operator[](this_00,param_1);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,(QString *)(iVar2 + 0xc));
      if (param_2) {
        pcVar1 = "setStaState true";
      }
      else {
        pcVar1 = "setStaState false";
      }
      QTextStream::operator<<(*(QTextStream **)pQVar4,pcVar1 + 0xc);
      pQVar4 = (QDebug *)QDebug::maybeSpace(pQVar4);
      pQVar4 = (QDebug *)QDebug::operator<<(pQVar4,"SetItemEnable");
      QDebug::operator<<(pQVar4,0x16c);
      QDebug::~QDebug(aQStack_6c);
      configListItem::~configListItem(acStack_54);
    }
  }
  return;
}
