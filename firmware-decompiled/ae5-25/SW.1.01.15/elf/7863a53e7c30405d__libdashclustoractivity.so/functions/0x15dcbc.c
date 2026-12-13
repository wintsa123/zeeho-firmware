// 功能：DownloadUpgrade LeftOperator 中可见隐藏控件、显示控件，间接调用目标待核。
// 名称：LeftOperator
// 地址：0x15dcbc
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* DownloadUpgrade::LeftOperator(OperatorWidget*) */

void DownloadUpgrade::LeftOperator(OperatorWidget *param_1)

{
  QDebug *pQVar1;
  QDebug aQStack_28 [4];
  undefined4 local_24;
  undefined4 uStack_20;
  char *local_1c;
  char *local_18;
  char *local_14;

  if ((param_1[0xb0] == (OperatorWidget)0x0) && (*(int *)(param_1 + 0xa0) != 4)) {
    local_24 = 1;
    uStack_20 = 0x24;
    local_1c = "../Menu/Upgrade/downloadupgrade.cpp";
    local_18 = "virtual void DownloadUpgrade::LeftOperator(OperatorWidget*)";
    local_14 = "default";
    QMessageLogger::debug();
    pQVar1 = (QDebug *)
             QDebug::operator<<(aQStack_28,
                                "[LOG]:[MENU]:[LIULE]:*******************************************************"
                               );
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"DownloadUpgrade");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"");
    pQVar1 = (QDebug *)QDebug::operator<<(pQVar1,"LeftOperator");
    QDebug::operator<<(pQVar1,0x24);
    QDebug::~QDebug(aQStack_28);
    StopUpdate();
    QWidget::hide();
    local_24 = 0;
    uStack_20 = 0;
    (**(code **)(**(int **)(param_1 + 0xac) + 0x100))
              (*(int **)(param_1 + 0xac),(QSharedPointer<OperatorWidget> *)&local_24);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_24);
    QWidget::show();
    QObject::deleteLater();
  }
  return;
}
