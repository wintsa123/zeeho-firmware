// 功能：功能未能确认；可见对 QString::QString、FirstBaseWidget::GetTitleRow 的调用。
// 名称：slot_btphone_both_disconnect
// 地址：0x13f540
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* SystemSet::slot_btphone_both_disconnect(QByteArray) */

void SystemSet::slot_btphone_both_disconnect(FirstBaseWidget *param_1)

{
  int iVar1;
  QDebug *pQVar2;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  QString::QString((QString *)&local_24,&DAT_0019f660);
  iVar1 = FirstBaseWidget::GetTitleRow(param_1,(QString *)&local_24);
  QString::~QString((QString *)&local_24);
  FirstBaseWidget::SetItemEnable(param_1,iVar1,false,true);
  FirstBaseWidget::UpdateSelectRow(param_1);
  local_24 = 1;
  uStack_20 = 0x148;
  local_1c = "../Menu/MenuSet/SystemSet/SystemSet.cpp";
  local_18 = "void SystemSet::slot_btphone_both_disconnect(QByteArray)";
  local_14 = "default";
  QMessageLogger::debug();
  pQVar2 = (QDebug *)
           QDebug::operator<<(aQStack_28,
                              "[LOG]:[MENU]:[LIULE]:*******************************************************"
                             );
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"SystemSet");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"");
  pQVar2 = (QDebug *)QDebug::operator<<(pQVar2,"slot_btphone_both_disconnect");
  QDebug::operator<<(pQVar2,0x148);
  QDebug::~QDebug(aQStack_28);
  return;
}
