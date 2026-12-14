// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMetaObject::cast、QWidgetAction::requestWidget、operator_new、FUN_418e0af0、QAction::icon，使用字符串 "2clicked()"，并访问全局量 DAT_419a72fa，根据条件分支处理。
// 名称：FUN_418e123e
// 地址：0x418e123e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QWidget * FUN_418e123e(int param_1,int param_2,int param_3,int param_4,uint param_5)

{
  QWidgetAction *this;
  QWidget *this_00;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint extraout_r2;
  uint extraout_r2_00;
  uint extraout_r2_01;
  uint uVar4;
  uint *puVar5;
  QWidget *pQVar6;
  bool bVar7;
  int local_3c;
  uint uStack_38;
  QWidget *local_34;
  int iStack_30;
  uint local_2c;

  pQVar6 = *(QWidget **)(param_1 + 4);
  this_00 = (QWidget *)0x0;
  if (param_2 != 0) {
    this = (QWidgetAction *)QMetaObject::cast((QObject *)&QWidgetAction::staticMetaObject);
    if ((this == (QWidgetAction *)0x0) ||
       (this_00 = (QWidget *)QWidgetAction::requestWidget(this,pQVar6), this_00 == (QWidget *)0x0))
    {
      this_00 = operator_new(0x1c);
      FUN_418e0af0(this_00,pQVar6);
      QAction::icon();
      QAbstractButton::setIcon((QAbstractButton *)this_00,(QIcon *)&local_34);
      QIcon::~QIcon((QIcon *)&local_34);
      if (*(int *)(param_1 + 0x148) < 1) {
        uVar3 = 0x3f800000;
        if ((param_5 & 1) != 0) {
          uVar3 = 0;
        }
      }
      else {
        uVar3 = 0x3f800000;
      }
      FUN_418e0c20(uVar3,this_00);
      if ((param_5 & 4) != 0) {
        QObject::connect((Connection *)&local_34,this_00,"2clicked()",pQVar6,"1clear()",0);
        QMetaObject::Connection::~Connection((Connection *)&local_34);
      }
      QToolButton::setDefaultAction((QAction *)this_00);
    }
    else {
      param_5 = param_5 | 2;
    }
    iVar1 = FUN_418e1608(param_1);
    uVar4 = extraout_r2;
    if (iVar1 == 0) {
      QObject::connect((Connection *)&local_34,pQVar6,"2textChanged(QString)",pQVar6,&DAT_419a72fa,0
                      );
      QMetaObject::Connection::~Connection((Connection *)&local_34);
      QLineEdit::text();
      *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)((int)local_34 + 4);
      FUN_4186e0ca((Connection *)&local_34);
      uVar4 = extraout_r2_00;
    }
    if (param_3 == 0) {
      uStack_38 = 0xffffffff;
      local_3c = param_4;
    }
    else {
      FUN_418e0fa2(&local_3c,param_1,param_3);
      uVar4 = extraout_r2_01;
    }
    if (local_3c == 1) {
      piVar2 = (int *)(param_1 + 0x144);
    }
    else {
      piVar2 = (int *)(param_1 + 0x140);
    }
    bVar7 = (int)uStack_38 < 0;
    puVar5 = (uint *)*piVar2;
    if (bVar7) {
      uVar4 = puVar5[2];
      uStack_38 = puVar5[3];
    }
    if (bVar7) {
      uStack_38 = uStack_38 - uVar4;
    }
    local_34 = this_00;
    iStack_30 = param_2;
    local_2c = param_5;
    if (*puVar5 < 2) {
      uVar3 = QListData::insert((int)piVar2);
    }
    else {
      uVar3 = FUN_418e1656(piVar2,uStack_38,1);
    }
    FUN_418e05d8(uVar3,(Connection *)&local_34);
    FUN_418e1120(param_1);
    QWidget::show(this_00);
  }
  return this_00;
}
