// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418b6a34、QPalette::QPalette、QWidget::setPalette、FUN_418a9bba、FUN_418b6a78，操作全局量 DAT_41a3a5f8、LAB_418aa3f0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418aa38a
// 地址：0x418aa38a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418aa38a(undefined4 param_1,QPalette *param_2)

{
  int *piVar1;
  QPalette *pQVar2;
  int iVar3;
  QFont *pQVar4;
  QWidget *this;
  int iVar5;
  int iVar6;
  QFont aQStack_38 [8];
  QPalette *local_30 [2];
  QPalette *local_28 [2];
  uint local_20;

  iVar3 = DAT_41a3a5f8;
  iVar6 = DAT_41a3a5f8 + 0x14;
  local_28[0] = param_2;
  piVar1 = (int *)FUN_418b6a34(iVar6,(QPalette *)local_28,0);
  iVar5 = *(int *)(iVar3 + 0x14);
  if (*piVar1 == iVar5) goto LAB_418aa3f0;
  local_30[0] = param_2;
  if (*(int *)(iVar5 + 0xc) == 0) {
LAB_418aa3bc:
    QPalette::QPalette((QPalette *)local_28);
  }
  else {
    piVar1 = (int *)FUN_418b6a34(iVar6,(QFont *)local_30,0);
    if (*piVar1 == *(int *)(iVar3 + 0x14)) goto LAB_418aa3bc;
    QPalette::QPalette((QPalette *)local_28,(QPalette *)(*piVar1 + 0xc));
  }
  QWidget::setPalette(param_2);
  pQVar2 = (QPalette *)FUN_418a9bba(param_2);
  if (param_2 != pQVar2) {
    QWidget::setPalette(pQVar2);
  }
  local_30[0] = param_2;
  FUN_418b6a78(DAT_41a3a5f8 + 0x14,(QFont *)local_30);
  QPalette::~QPalette((QPalette *)local_28);
LAB_418aa3f0:
  QObject::property((char *)local_28);
  if ((local_20 & 0x3fffffff) != 0) {
    iVar3 = QVariant::userType();
    if (iVar3 == 0x40) {
      pQVar4 = (QFont *)QVariant::constData();
      QFont::QFont(aQStack_38,pQVar4);
    }
    else {
      QFont::QFont((QFont *)local_30);
      iVar3 = QVariant::convert((int)local_28,(void *)0x40);
      if (iVar3 == 0) {
        QFont::QFont(aQStack_38);
      }
      else {
        QFont::QFont(aQStack_38,(QFont *)local_30);
      }
      QFont::~QFont((QFont *)local_30);
    }
    QWidget::setFont((QWidget *)param_2,aQStack_38);
    QFont::~QFont(aQStack_38);
  }
  iVar3 = DAT_41a3a5f8;
  local_30[0] = param_2;
  piVar1 = (int *)FUN_418b6e10(DAT_41a3a5f8 + 0x1c,(QFont *)local_30,0);
  if (*piVar1 != *(int *)(iVar3 + 0x1c)) {
    this = (QWidget *)FUN_418a9bba(param_2);
    QWidget::setAutoFillBackground(this,true);
    local_30[0] = param_2;
    if (*(int *)(*(int *)(DAT_41a3a5f8 + 0x1c) + 0xc) != 0) {
      FUN_418aa2b8(DAT_41a3a5f8 + 0x1c,(QFont *)local_30);
    }
  }
  QVariant::~QVariant((QVariant *)local_28);
  return;
}
