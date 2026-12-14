// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_418a8e74、FUN_418ac54c、QObject::property、QVariant::toBool、QVariant::~QVariant，使用字符串 "_q_stylesheet_minw"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418ad270
// 地址：0x418ad270
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418ad270(undefined4 param_1,QWidget *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  undefined4 local_60;
  undefined1 auStack_58 [44];
  int local_2c;

  uVar4 = FUN_418a8e74(param_2);
  FUN_418ac54c(auStack_58,param_1,param_2,0,(uint)uVar4 | 1,(int)((ulonglong)uVar4 >> 0x20));
  iVar1 = local_2c;
  QObject::property((char *)&local_68);
  uVar2 = QVariant::toBool();
  if ((uVar2 != 0) && (local_2c != 0)) {
    uVar2 = (uint)(*(int *)(iVar1 + 4) == -1);
  }
  QVariant::~QVariant((QVariant *)&local_68);
  if (uVar2 != 0) {
    QWidget::setMinimumWidth(param_2,0);
    local_60 = 0x80000000;
    local_68 = 0;
    QObject::setProperty((char *)param_2,(QVariant *)"_q_stylesheet_minw");
    QVariant::~QVariant((QVariant *)&local_68);
  }
  QObject::property((char *)&local_68);
  uVar2 = QVariant::toBool();
  if ((uVar2 != 0) && (local_2c != 0)) {
    uVar2 = (uint)(*(int *)(iVar1 + 8) == -1);
  }
  QVariant::~QVariant((QVariant *)&local_68);
  if (uVar2 != 0) {
    QWidget::setMinimumHeight(param_2,0);
    local_60 = 0x80000000;
    local_68 = 0;
    QObject::setProperty((char *)param_2,(QVariant *)"_q_stylesheet_minh");
    QVariant::~QVariant((QVariant *)&local_68);
  }
  QObject::property((char *)&local_68);
  uVar2 = QVariant::toBool();
  if ((uVar2 != 0) && (local_2c != 0)) {
    uVar2 = (uint)(*(int *)(iVar1 + 0x14) == -1);
  }
  QVariant::~QVariant((QVariant *)&local_68);
  if (uVar2 != 0) {
    QWidget::setMaximumWidth(param_2,0xffffff);
    local_60 = 0x80000000;
    local_68 = 0;
    QObject::setProperty((char *)param_2,(QVariant *)"_q_stylesheet_maxw");
    QVariant::~QVariant((QVariant *)&local_68);
  }
  QObject::property((char *)&local_68);
  uVar2 = QVariant::toBool();
  if ((uVar2 != 0) && (local_2c != 0)) {
    uVar2 = (uint)(*(int *)(iVar1 + 0x18) == -1);
  }
  QVariant::~QVariant((QVariant *)&local_68);
  if (uVar2 != 0) {
    QWidget::setMaximumHeight(param_2,0xffffff);
    local_60 = 0x80000000;
    local_68 = 0;
    QObject::setProperty((char *)param_2,(QVariant *)"_q_stylesheet_maxh");
    QVariant::~QVariant((QVariant *)&local_68);
  }
  if (local_2c != 0) {
    if (*(int *)(iVar1 + 4) != -1) {
      QVariant::QVariant((QVariant *)&local_68,true);
      QObject::setProperty((char *)param_2,(QVariant *)"_q_stylesheet_minw");
      QVariant::~QVariant((QVariant *)&local_68);
      local_70 = *(int *)(iVar1 + 0xc);
      if (local_70 <= *(int *)(iVar1 + 4)) {
        local_70 = *(int *)(iVar1 + 4);
      }
      local_6c = 0;
      FUN_418a9328((QVariant *)&local_68,auStack_58,&local_70,7);
      QWidget::setMinimumWidth(param_2,local_68);
    }
    if (*(int *)(iVar1 + 8) != -1) {
      QVariant::QVariant((QVariant *)&local_68,true);
      QObject::setProperty((char *)param_2,(QVariant *)"_q_stylesheet_minh");
      QVariant::~QVariant((QVariant *)&local_68);
      local_6c = *(int *)(iVar1 + 8);
      local_70 = 0;
      if (local_6c <= *(int *)(iVar1 + 0x10)) {
        local_6c = *(int *)(iVar1 + 0x10);
      }
      FUN_418a9328((QVariant *)&local_68,auStack_58,&local_70,7);
      QWidget::setMinimumHeight(param_2,local_64);
    }
    if (*(int *)(iVar1 + 0x14) != -1) {
      QVariant::QVariant((QVariant *)&local_68,true);
      QObject::setProperty((char *)param_2,(QVariant *)"_q_stylesheet_maxw");
      QVariant::~QVariant((QVariant *)&local_68);
      iVar3 = *(int *)(iVar1 + 0xc);
      local_70 = *(int *)(iVar1 + 0x14);
      if (iVar3 == -1) {
        iVar3 = 0xffffff;
      }
      if (local_70 == -1) {
        local_70 = 0xffffff;
      }
      if (iVar3 <= local_70) {
        local_70 = iVar3;
      }
      local_6c = 0;
      FUN_418a9328((QVariant *)&local_68,auStack_58,&local_70,7);
      QWidget::setMaximumWidth(param_2,local_68);
    }
    if (*(int *)(iVar1 + 0x18) != -1) {
      QVariant::QVariant((QVariant *)&local_68,true);
      QObject::setProperty((char *)param_2,(QVariant *)"_q_stylesheet_maxh");
      QVariant::~QVariant((QVariant *)&local_68);
      iVar3 = *(int *)(iVar1 + 0x10);
      local_6c = *(int *)(iVar1 + 0x18);
      if (iVar3 == -1) {
        iVar3 = 0xffffff;
      }
      local_70 = 0;
      if (local_6c == -1) {
        local_6c = 0xffffff;
      }
      if (iVar3 <= local_6c) {
        local_6c = iVar3;
      }
      FUN_418a9328((QVariant *)&local_68,auStack_58,&local_70,7);
      QWidget::setMaximumHeight(param_2,local_64);
    }
  }
  FUN_418b80d8(auStack_58);
  return;
}
