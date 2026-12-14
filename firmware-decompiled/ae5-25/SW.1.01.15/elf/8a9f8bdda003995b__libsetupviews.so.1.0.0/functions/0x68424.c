// 功能：SetupListView::listItemClicked：列表项单击处理；索引无效或禁用时打印 "disable or other"，data(0x103) 为 4/5/10 的滑块/开关类特殊项不转发，其余项发出 itemClicked。
// 名称：listItemClicked
// 地址：0x68424
// 组件：libsetupviews.so.1.0.0
// 反编译器：Ghidra 12.2

/* SetupListView::listItemClicked(QModelIndex) */

void SetupListView::listItemClicked
               (undefined4 param_1,int param_2,int param_3,undefined4 param_4,int *param_5)

{
  int iVar1;
  QDebug *pQVar2;
  bool bVar3;
  QVariant aQStack_68 [16];
  QDebug aQStack_58 [16];
  undefined4 local_48;
  undefined4 uStack_44;
  char *local_40;
  char *local_3c;
  char *local_38;
  int local_c;
  int local_8;
  undefined4 uStack_4;

  local_c = param_2;
  local_8 = param_3;
  uStack_4 = param_4;
  if ((((param_2 < 0) || (param_3 < 0)) || (param_5 == (int *)0x0)) ||
     (iVar1 = (**(code **)(*param_5 + 0x98))(param_5,&local_c), -1 < iVar1 << 0x1a)) {
    local_48 = 1;
    uStack_44 = 0xa4;
    local_40 = "src/setupmodel/setuplistview.cpp";
    local_3c = "void SetupListView::listItemClicked(QModelIndex)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupListView]");
    QDebug::operator<<(pQVar2,"disable or other");
  }
  else {
    (**(code **)(*param_5 + 0x48))(aQStack_68,param_5,&local_c,0x103);
    iVar1 = QVariant::toInt((bool *)aQStack_68);
    if (iVar1 == 4) {
      bVar3 = true;
    }
    else {
      (**(code **)(*param_5 + 0x48))((QVariant *)aQStack_58,param_5,&local_c,0x103);
      iVar1 = QVariant::toInt((bool *)aQStack_58);
      if (iVar1 == 5) {
        bVar3 = true;
      }
      else {
        (**(code **)(*param_5 + 0x48))((QVariant *)&local_48,param_5,&local_c,0x103);
        iVar1 = QVariant::toInt((bool *)&local_48);
        bVar3 = iVar1 == 10;
        QVariant::~QVariant((QVariant *)&local_48);
      }
      QVariant::~QVariant((QVariant *)aQStack_58);
    }
    QVariant::~QVariant(aQStack_68);
    if (!bVar3) {
      QVariant::QVariant((QVariant *)&local_48,"");
      itemClicked(param_1,local_c,local_8,uStack_4,param_5,(QVariant *)&local_48);
      QVariant::~QVariant((QVariant *)&local_48);
      return;
    }
    local_48 = 1;
    uStack_44 = 0x9f;
    local_40 = "src/setupmodel/setuplistview.cpp";
    local_3c = "void SetupListView::listItemClicked(QModelIndex)";
    local_38 = "default";
    QMessageLogger::debug();
    pQVar2 = (QDebug *)QDebug::operator<<(aQStack_58,"[QT]");
    pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"[SetupListView]");
    QDebug::operator<<(pQVar2,"scale or onoff item ,please press scale or onoff widget.");
  }
  QDebug::~QDebug(aQStack_58);
  return;
}
