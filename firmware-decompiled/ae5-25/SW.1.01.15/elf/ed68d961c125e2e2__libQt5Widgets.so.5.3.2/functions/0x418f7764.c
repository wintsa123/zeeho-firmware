// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QPainter::QPainter、QStyleOption::QStyleOption、QStyleOption::init、FUN_418739be、QAbstractButton::isChecked，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418f7764
// 地址：0x418f7764
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418f7764(QWidget *param_1)

{
  int iVar1;
  QTabBar *this;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  QWidget *pQVar5;
  QPainter aQStack_54 [4];
  QStyleOption aQStack_50 [8];
  uint local_48;

  QPainter::QPainter(aQStack_54,(QPaintDevice *)(param_1 + 8));
  QStyleOption::QStyleOption(aQStack_50,1,0);
  QStyleOption::init(aQStack_50,param_1);
  local_48 = local_48 | 0x1000;
  iVar1 = FUN_418739be(param_1,0);
  if ((((iVar1 == 0) && (iVar1 = FUN_418739be(param_1,1), iVar1 != 0)) &&
      (iVar1 = QAbstractButton::isChecked((QAbstractButton *)param_1), iVar1 == 0)) &&
     (iVar1 = QAbstractButton::isDown((QAbstractButton *)param_1), iVar1 == 0)) {
    local_48 = local_48 | 2;
  }
  iVar1 = QAbstractButton::isChecked((QAbstractButton *)param_1);
  if (iVar1 != 0) {
    local_48 = local_48 | 0x20;
  }
  iVar1 = QAbstractButton::isDown((QAbstractButton *)param_1);
  if (iVar1 != 0) {
    local_48 = local_48 | 4;
  }
  this = (QTabBar *)QMetaObject::cast((QObject *)&QTabBar::staticMetaObject);
  if (this != (QTabBar *)0x0) {
    uVar2 = QTabBar::currentIndex(this);
    piVar3 = (int *)QWidget::style(param_1);
    uVar4 = (**(code **)(*piVar3 + 0x78))(piVar3,0x5d,0,this,0);
    pQVar5 = (QWidget *)QTabBar::tabButton(this,uVar2,uVar4);
    if (param_1 == pQVar5) {
      local_48 = local_48 | 0x8000;
    }
  }
  piVar3 = (int *)QWidget::style(param_1);
  (**(code **)(*piVar3 + 0x58))(piVar3,0x2f,aQStack_50,aQStack_54,param_1);
  QStyleOption::~QStyleOption(aQStack_50);
  QPainter::~QPainter(aQStack_54);
  return;
}
