// 功能：Menu::GetWidget：按名称在菜单的 OperatorWidget 映射表（this+0x6c）中查找共享指针；未命中时取 "MainMenu" 控件调用 MainMenu::FirstNewWidget(name) 新建后重查，仍无则返回空指针。
// 名称：GetWidget
// 地址：0x117be8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* Menu::GetWidget(QString) */

QSharedPointer<OperatorWidget> *
Menu::GetWidget(QSharedPointer<OperatorWidget> *param_1,RefCount *param_2,QString *param_3,
               undefined4 param_4)

{
  QString *pQVar1;
  int iVar2;
  QSharedPointer *pQVar3;
  undefined4 uVar4;
  QSharedPointer<OperatorWidget> *pQStack_30;
  RefCount *local_2c;
  QString *local_28;
  undefined4 uStack_24;

  pQStack_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  uStack_24 = param_4;
  iVar2 = QMapData<QString,QSharedPointer<OperatorWidget>>::findNode
                    (*(QMapData<QString,QSharedPointer<OperatorWidget>> **)(param_2 + 0x6c),param_3)
  ;
  if (iVar2 == 0) {
    uVar4 = GetInstance((QWidget *)0x0);
    QString::QString((QString *)&pQStack_30,"MainMenu");
    GetWidget((QSharedPointer<OperatorWidget> *)&local_28,uVar4,&pQStack_30);
    pQVar1 = local_28;
    local_2c = *(RefCount **)param_3;
    QtPrivate::RefCount::ref(local_2c);
    MainMenu::FirstNewWidget((MainMenu *)pQVar1,(QString *)&local_2c);
    QString::~QString((QString *)&local_2c);
    QSharedPointer<OperatorWidget>::~QSharedPointer((QSharedPointer<OperatorWidget> *)&local_28);
    QString::~QString((QString *)&pQStack_30);
    iVar2 = QMapData<QString,QSharedPointer<OperatorWidget>>::findNode
                      (*(QMapData<QString,QSharedPointer<OperatorWidget>> **)(param_2 + 0x6c),
                       param_3);
    if (iVar2 == 0) {
      *(undefined4 *)param_1 = 0;
      *(undefined4 *)(param_1 + 4) = 0;
      return param_1;
    }
  }
  pQVar3 = (QSharedPointer *)
           QMap<QString,QSharedPointer<OperatorWidget>>::operator[]
                     ((QMap<QString,QSharedPointer<OperatorWidget>> *)(param_2 + 0x6c),param_3);
  QSharedPointer<OperatorWidget>::QSharedPointer(param_1,pQVar3);
  return param_1;
}
