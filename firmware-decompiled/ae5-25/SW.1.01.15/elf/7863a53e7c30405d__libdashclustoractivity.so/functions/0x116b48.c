// 功能：功能未能确认；可见对 QSharedPointer、QString::QString 的调用。
// 名称：SetCurrentWidget
// 地址：0x116b48
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::SetCurrentWidget(QSharedPointer<OperatorWidget>, bool) */

void __thiscall Menu::SetCurrentWidget(Menu *this,int *param_2,int param_3)

{
  QSharedPointer<OperatorWidget> *this_00;
  char *pcVar1;
  int iVar2;
  QDebug *pQVar3;
  int *piVar4;
  code *pcVar5;
  QDebug aQStack_48 [4];
  QDebug aQStack_44 [4];
  QDebug aQStack_40 [4];
  undefined4 local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  piVar4 = (int *)*param_2;
  if (piVar4 != (int *)0x0) {
    this_00 = (QSharedPointer<OperatorWidget> *)(this + 0x20);
    if (*(int *)this_00 == 0) {
      pcVar5 = *(code **)(*piVar4 + 0x100);
      QSharedPointer<OperatorWidget>::QSharedPointer
                ((QSharedPointer<OperatorWidget> *)&local_3c,this_00);
      (*pcVar5)(piVar4,(QString *)&local_3c);
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c);
      QSharedPointer<OperatorWidget>::operator=(this_00,(QSharedPointer *)param_2);
      if (*param_2 != 0) {
        QString::QString((QString *)aQStack_40,"MainMenu");
        (*(code *)**(undefined4 **)*param_2)();
        pcVar1 = (char *)QMetaObject::className();
        QString::QString((QString *)&local_3c,pcVar1);
        iVar2 = QString::compare((QString *)aQStack_40,(QString *)&local_3c,1);
        QString::~QString((QString *)&local_3c);
        QString::~QString((QString *)aQStack_40);
        if (iVar2 == 0) {
          if (*param_2 == 0) {
LAB_00116eda:
                    /* WARNING: Does not return */
            pcVar5 = (code *)software_udf(0xff,0x116edc);
            (*pcVar5)();
          }
          piVar4 = (int *)__dynamic_cast(*param_2,&OperatorWidget::typeinfo,&MainMenu::typeinfo,0);
          (**(code **)(*piVar4 + 0x114))();
        }
      }
      QWidget::show();
    }
    else {
      local_3c = 1;
      uStack_38 = 0x68;
      local_34 = "../Menu/Menu.cpp";
      local_30 = "void Menu::SetCurrentWidget(QSharedPointer<OperatorWidget>, bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)
               QDebug::operator<<(aQStack_48,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Menu");
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"SetCurrentWidget");
      (**(code **)**(undefined4 **)(this + 0x20))();
      pcVar1 = (char *)QMetaObject::className();
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,pcVar1);
      QDebug::QDebug(aQStack_44,pQVar3);
      ::operator<<(aQStack_40,aQStack_44,*(undefined4 *)(*(int *)(*(int *)(this + 0x20) + 4) + 8));
      (*(code *)**(undefined4 **)*param_2)();
      pcVar1 = (char *)QMetaObject::className();
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,pcVar1);
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"SetCurrentWidget");
      QDebug::operator<<(pQVar3,0x68);
      QDebug::~QDebug(aQStack_40);
      QDebug::~QDebug(aQStack_44);
      QDebug::~QDebug(aQStack_48);
      QString::QString((QString *)aQStack_40,"MainMenu");
      (**(code **)**(undefined4 **)(this + 0x20))();
      pcVar1 = (char *)QMetaObject::className();
      QString::QString((QString *)&local_3c,pcVar1);
      iVar2 = QString::compare(aQStack_40,(QString *)&local_3c,1);
      QString::~QString((QString *)&local_3c);
      QString::~QString((QString *)aQStack_40);
      if (iVar2 != 0) {
        (**(code **)(**(int **)(this + 0x20) + 0x104))();
        if (param_3 == 0) {
          QSharedPointer<OperatorWidget>::operator=
                    ((QSharedPointer<OperatorWidget> *)(this + 0x70),this_00);
        }
        else {
          QWidget::hide();
          (**(code **)(**(int **)(this + 0x20) + 0x104))();
        }
      }
      local_3c = 1;
      uStack_38 = 0x73;
      local_34 = "../Menu/Menu.cpp";
      local_30 = "void Menu::SetCurrentWidget(QSharedPointer<OperatorWidget>, bool)";
      local_2c = "default";
      QMessageLogger::debug();
      pQVar3 = (QDebug *)
               QDebug::operator<<(aQStack_48,
                                  "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                 );
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,"Menu");
      (*(code *)**(undefined4 **)*param_2)();
      pcVar1 = (char *)QMetaObject::className();
      pQVar3 = (QDebug *)QDebug::operator<<(pQVar3,pcVar1);
      QDebug::QDebug(aQStack_44,pQVar3);
      ::operator<<(aQStack_40,aQStack_44,*(undefined4 *)(*(int *)(*param_2 + 4) + 8));
      pQVar3 = (QDebug *)QDebug::operator<<(aQStack_40,"SetCurrentWidget");
      QDebug::operator<<(pQVar3,0x73);
      QDebug::~QDebug(aQStack_40);
      QDebug::~QDebug(aQStack_44);
      QDebug::~QDebug(aQStack_48);
      piVar4 = (int *)*param_2;
      pcVar5 = *(code **)(*piVar4 + 0x100);
      QSharedPointer<OperatorWidget>::QSharedPointer
                ((QSharedPointer<OperatorWidget> *)&local_3c,this_00);
      (*pcVar5)(piVar4,(QString *)&local_3c);
      QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c);
      if (*param_2 != 0) {
        QString::QString((QString *)aQStack_40,"MainMenu");
        (*(code *)**(undefined4 **)*param_2)();
        pcVar1 = (char *)QMetaObject::className();
        QString::QString((QString *)&local_3c,pcVar1);
        iVar2 = QString::compare((QString *)aQStack_40,(QString *)&local_3c,1);
        QString::~QString((QString *)&local_3c);
        QString::~QString((QString *)aQStack_40);
        if (iVar2 == 0) {
          if (*param_2 == 0) goto LAB_00116eda;
          piVar4 = (int *)__dynamic_cast(*param_2,&OperatorWidget::typeinfo,&MainMenu::typeinfo,0);
          (**(code **)(*piVar4 + 0x114))();
        }
      }
      QString::QString((QString *)aQStack_40,"Connection");
      (*(code *)**(undefined4 **)*param_2)();
      pcVar1 = (char *)QMetaObject::className();
      QString::QString((QString *)&local_3c,pcVar1);
      iVar2 = QString::compare((QString *)aQStack_40,(QString *)&local_3c,1);
      QString::~QString((QString *)&local_3c);
      QString::~QString((QString *)aQStack_40);
      if ((iVar2 != 0) && (param_3 != 0)) {
        QWidget::show();
      }
      QSharedPointer<OperatorWidget>::operator=(this_00,(QSharedPointer *)param_2);
    }
  }
  QWidget::update();
  return;
}
