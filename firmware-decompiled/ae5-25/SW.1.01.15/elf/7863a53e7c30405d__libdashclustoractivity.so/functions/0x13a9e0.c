// 功能：AmbientLight::RightOperator：取当前行；对 type 2 项，在配置字节 0x19 bit1 为 0 或 this+0x60!=0 时，按需新建 MenuPicInfo 单例，用 GetNextState(标题, item+0x1c, this+0x60) 得到下一状态并调用 VHAL_AmbientLight(标题, 状态) 下发，随后打印调试日志；对 type 8 子页项且 this+0x60>=0 时，按需通过 ReflectFactory::newInstance(标题, Menu::GetWidget("MainMenu")) 创建 AmbientLightSetting 页面、设几何 0x3ff×0x257、存 item+0x24、调其虚函数 +0x128、RegisetWidget 注册并回写列表；最后对该项控件调用 Menu::SetCurrentWidget。
// 名称：RightOperator
// 地址：0x13a9e0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* AmbientLight::RightOperator(QSharedPointer<OperatorWidget>) */

void AmbientLight::RightOperator(AmbientLight *param_1)

{
  QWidget *pQVar1;
  int *piVar2;
  ConfigWord *this;
  MenuPicInfo *pMVar3;
  int iVar4;
  int iVar5;
  QDebug *pQVar6;
  QTextStream *pQVar7;
  undefined4 uVar8;
  QRect *pQVar9;
  Menu *pMVar10;
  char *pcVar11;
  int local_50;
  QString aQStack_4c [4];
  RefCount *local_48;
  QRect *local_44;
  QObject *local_40;
  QWidget *local_3c;
  undefined4 uStack_38;
  char *local_34;
  char *local_30;
  char *local_2c;

  QAbstractItemView::currentIndex();
  pQVar1 = local_3c;
  QList<configListItem>::QList((QList<configListItem> *)&local_50,(QList *)(param_1 + 0x8c));
  if ((int)pQVar1 < *(int *)(local_50 + 0xc) - *(int *)(local_50 + 8)) {
    piVar2 = (int *)QList<configListItem>::operator[]
                              ((QList<configListItem> *)&local_50,(int)pQVar1);
    if (*piVar2 == 2) {
      if (ConfigWord::configWord == (ConfigWord *)0x0) {
        this = operator_new(0x20);
        ConfigWord::ConfigWord(this,(QObject *)0x0);
        ConfigWord::configWord = this;
      }
      if ((-1 < (int)((uint)(byte)ConfigWord::configWord[0x19] << 0x1e)) ||
         (*(int *)(param_1 + 0x60) != 0)) {
        if ((MenuPicInfo::m_Instance == (MenuPicInfo *)0x0) || (MenuPicInfo::m_IsDestroy != '\0')) {
          pMVar3 = operator_new(0x28);
          MenuPicInfo::MenuPicInfo(pMVar3,(QWidget *)0x0);
          MenuPicInfo::m_IsDestroy = '\0';
          MenuPicInfo::m_Instance = pMVar3;
        }
        pMVar3 = MenuPicInfo::m_Instance;
        iVar4 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        local_3c = *(QWidget **)(iVar4 + 0xc);
        QtPrivate::RefCount::ref((RefCount *)local_3c);
        iVar4 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        iVar4 = MenuPicInfo::GetNextState
                          (pMVar3,(QString *)&local_3c,*(undefined4 *)(iVar4 + 0x1c),
                           *(undefined4 *)(param_1 + 0x60));
        QString::~QString((QString *)&local_3c);
        iVar5 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        local_3c = *(QWidget **)(iVar5 + 0xc);
        QtPrivate::RefCount::ref((RefCount *)local_3c);
        VHAL_AmbientLight(param_1,(QString *)&local_3c,iVar4);
        QString::~QString((QString *)&local_3c);
        local_3c = (QWidget *)0x1;
        uStack_38 = 0x45;
        local_34 = "../Menu/MenuSet/MotoSet/AmbientLight/AmbientLight.cpp";
        local_30 = "virtual void AmbientLight::RightOperator(QSharedPointer<OperatorWidget>)";
        local_2c = "default";
        QMessageLogger::debug();
        pQVar6 = (QDebug *)
                 QDebug::operator<<((QDebug *)&local_44,
                                    "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                   );
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"AmbientLight");
        iVar5 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        pQVar7 = (QTextStream *)QTextStream::operator<<(*(QTextStream **)pQVar6,'\"');
        pQVar7 = (QTextStream *)QTextStream::operator<<(pQVar7,(QString *)(iVar5 + 0xc));
        QTextStream::operator<<(pQVar7,'\"');
        pQVar6 = (QDebug *)QDebug::maybeSpace(pQVar6);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,iVar4);
        pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"RightOperator");
        QDebug::operator<<(pQVar6,0x45);
        QDebug::~QDebug((QDebug *)&local_44);
      }
    }
    else {
      piVar2 = (int *)QList<configListItem>::operator[]
                                ((QList<configListItem> *)&local_50,(int)pQVar1);
      if ((*piVar2 == 8) && (-1 < *(int *)(param_1 + 0x60))) {
        iVar4 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        if ((*(int *)(iVar4 + 0x24) == 0) &&
           (iVar4 = QList<configListItem>::operator[]
                              ((QList<configListItem> *)&local_50,(int)pQVar1),
           *(int *)(*(int *)(iVar4 + 0x18) + 4) != 0)) {
          QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
          QString::toUtf8_helper(aQStack_4c);
          uVar8 = Menu::GetInstance((QWidget *)0x0);
          QString::QString((QString *)&local_48,"MainMenu");
          Menu::GetWidget((QString *)&local_3c,uVar8,(QString *)&local_48);
          pQVar9 = (QRect *)ReflectFactory::newInstance((QByteArray *)aQStack_4c,local_3c);
          local_44 = pQVar9;
          if (pQVar9 == (QRect *)0x0) {
            local_40 = (QObject *)0x0;
          }
          else {
            local_40 = operator_new(0x10);
            *(QRect **)(local_40 + 0xc) = pQVar9;
            *(code **)(local_40 + 8) =
                 QtSharedPointer::
                 ExternalRefCountWithCustomDeleter<OperatorWidget,QtSharedPointer::NormalDeleter>::
                 deleter;
            *(undefined4 *)local_40 = 1;
            *(undefined4 *)(local_40 + 4) = 1;
            QtSharedPointer::ExternalRefCountData::setQObjectShared(local_40,SUB41(pQVar9,0));
          }
          QSharedPointer<OperatorWidget>::~QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)&local_3c);
          QString::~QString((QString *)&local_48);
          QByteArray::~QByteArray((QByteArray *)aQStack_4c);
          local_3c = (QWidget *)0x0;
          uStack_38 = 0;
          local_34 = (char *)0x3ff;
          local_30 = (char *)0x257;
          QWidget::setGeometry(local_44);
          iVar4 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
          QSharedPointer<OperatorWidget>::operator=
                    ((QSharedPointer<OperatorWidget> *)(iVar4 + 0x24),
                     (QSharedPointer<OperatorWidget> *)&local_44);
          iVar4 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
          (**(code **)(**(int **)(iVar4 + 0x24) + 0x128))();
          pMVar10 = (Menu *)Menu::GetInstance((QWidget *)0x0);
          iVar4 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
          local_48 = *(RefCount **)(iVar4 + 0x18);
          QtPrivate::RefCount::ref(local_48);
          QSharedPointer<OperatorWidget>::QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)&local_3c,
                     (QSharedPointer<OperatorWidget> *)&local_44);
          Menu::RegisetWidget(pMVar10,(QString *)&local_48,(QString *)&local_3c);
          QSharedPointer<OperatorWidget>::~QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)&local_3c);
          QString::~QString((QString *)&local_48);
          QList<configListItem>::QList((QList<configListItem> *)&local_3c,(QList *)&local_50);
          QList<configListItem>::operator=
                    ((QList<configListItem> *)(param_1 + 0x8c),(QList *)&local_3c);
          QList<configListItem>::~QList((QList<configListItem> *)&local_3c);
          local_3c = (QWidget *)0x1;
          uStack_38 = 0x52;
          local_34 = "../Menu/MenuSet/MotoSet/AmbientLight/AmbientLight.cpp";
          local_30 = "virtual void AmbientLight::RightOperator(QSharedPointer<OperatorWidget>)";
          local_2c = "default";
          QMessageLogger::debug();
          pQVar6 = (QDebug *)
                   QDebug::operator<<((QDebug *)&local_48,
                                      "[LOG]:[MENU]:[LIULE]:*******************************************************"
                                     );
          pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"AmbientLight");
          pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"MotoSet new");
          iVar4 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
          (**(code **)**(undefined4 **)(iVar4 + 0x24))();
          pcVar11 = (char *)QMetaObject::className();
          pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,pcVar11);
          pQVar6 = (QDebug *)QDebug::operator<<(pQVar6,"RightOperator");
          QDebug::operator<<(pQVar6,0x52);
          QDebug::~QDebug((QDebug *)&local_48);
          QSharedPointer<OperatorWidget>::~QSharedPointer
                    ((QSharedPointer<OperatorWidget> *)&local_44);
        }
        pMVar10 = (Menu *)Menu::GetInstance((QWidget *)0x0);
        iVar4 = QList<configListItem>::operator[]((QList<configListItem> *)&local_50,(int)pQVar1);
        QSharedPointer<OperatorWidget>::QSharedPointer
                  ((QSharedPointer<OperatorWidget> *)&local_3c,(QSharedPointer *)(iVar4 + 0x24));
        Menu::SetCurrentWidget(pMVar10,(QString *)&local_3c,1);
        QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_3c)
        ;
      }
    }
  }
  QList<configListItem>::~QList((QList<configListItem> *)&local_50);
  return;
}
