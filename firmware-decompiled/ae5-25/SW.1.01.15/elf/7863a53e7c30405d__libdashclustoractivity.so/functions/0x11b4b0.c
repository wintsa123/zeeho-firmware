// 功能：调用 ListModel::DataChanged 处理状态变化。
// 名称：SetStateData
// 地址：0x11b4b0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* FirstBaseWidget::SetStateData(int, int, bool) */

void __thiscall
FirstBaseWidget::SetStateData(FirstBaseWidget *this,int param_1,int param_2,bool param_3)

{
  int iVar1;
  configListItem *pcVar2;
  QDebug *pQVar3;
  QList<configListItem> *this_00;
  undefined4 uVar4;
  QDebug aQStack_6c [4];
  undefined4 local_68;
  undefined4 uStack_64;
  char *local_60;
  char *local_5c;
  char *local_58;
  configListItem acStack_54 [28];
  int local_38;

  if (-1 < param_1) {
    this_00 = (QList<configListItem> *)(this + 0x8c);
    iVar1 = QList<configListItem>::size(this_00);
    if (param_1 < iVar1) {
      pcVar2 = (configListItem *)QList<configListItem>::operator[](this_00,param_1);
      configListItem::configListItem(acStack_54,pcVar2);
      local_38 = param_2;
      pcVar2 = (configListItem *)QList<configListItem>::operator[](this_00,param_1);
      configListItem::operator=(pcVar2,acStack_54);
      uVar4 = *(undefined4 *)(this + 0x6c);
      QList<configListItem>::QList((QList<configListItem> *)&local_68,(QList *)this_00);
      ListModel::setItemList(uVar4,(QList<configListItem> *)&local_68);
      QList<configListItem>::~QList((QList<configListItem> *)&local_68);
      if (param_3) {
        ListModel::DataChanged(*(ListModel **)(this + 0x6c),param_1);
      }
      local_68 = 1;
      uStack_64 = 0x15f;
      local_60 = "../Menu/FirstBaseWidget.cpp";
      local_5c = "void FirstBaseWidget::SetStateData(int, int, bool)";
      local_58 = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)
               QDebug::operator<<(aQStack_6c,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"FirstBaseWidget");
      iVar1 = QList<configListItem>::operator[](this_00,param_1);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,(QString *)(iVar1 + 0xc));
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,param_2);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"SetStateData");
      QDebug::operator<<(pQVar3,0x15f);
      QDebug::~QDebug(aQStack_6c);
      configListItem::~configListItem(acStack_54);
    }
  }
  return;
}
