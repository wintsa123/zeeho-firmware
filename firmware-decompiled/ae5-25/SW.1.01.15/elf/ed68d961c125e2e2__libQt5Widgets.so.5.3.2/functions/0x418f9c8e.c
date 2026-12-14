// 功能：实现 insertTab：设置、写入或发送数据；调用 QTabBar::insertTab、FUN_418fa900、FUN_418fa8f6、FUN_418fa72e、QListData::append，使用字符串 "2clicked()"，并访问全局量 LAB_418f9ce0，根据条件分支处理。
// 名称：insertTab
// 地址：0x418f9c8e
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTabBar::insertTab(int, QIcon const&, QString const&) */

int __thiscall QTabBar::insertTab(QTabBar *this,int param_1,QIcon *param_2,QString *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  Connection aCStack_9c [4];
  QStyleOptionTab aQStack_98 [120];

  iVar6 = *(int *)(this + 4);
  iVar5 = iVar6 + 0x114;
  iVar1 = FUN_418fa900(iVar6);
  if (iVar1 == 0) {
    iVar1 = FUN_418fa8f6(iVar5);
    FUN_418fa72e(aQStack_98,param_2,param_3);
    if (**(uint **)(iVar6 + 0x114) < 2) {
      uVar2 = QListData::append();
      param_1 = iVar1;
      goto LAB_418f9ce0;
    }
    param_1 = 0x7fffffff;
  }
  else {
    FUN_418fa72e(aQStack_98,param_2,param_3);
    if (**(uint **)(iVar6 + 0x114) < 2) {
      uVar2 = QListData::insert(iVar5);
      goto LAB_418f9ce0;
    }
    iVar1 = param_1;
  }
  uVar2 = FUN_418fa9ac(iVar5,param_1,1);
  param_1 = iVar1;
LAB_418f9ce0:
  FUN_418f7858(uVar2,aQStack_98);
  FUN_418fa788(aQStack_98);
  FUN_418f9734(iVar6);
  iVar1 = FUN_418fa8f6(iVar5);
  if (iVar1 == 1) {
    setCurrentIndex((int)this);
  }
  else if (param_1 <= *(int *)(iVar6 + 0x100)) {
    *(int *)(iVar6 + 0x100) = *(int *)(iVar6 + 0x100) + 1;
  }
  if (*(char *)(iVar6 + 0x140) != '\0') {
    QStyleOptionTab::QStyleOptionTab(aQStack_98);
    initStyleOption(this,aQStack_98,param_1);
    piVar3 = (int *)QWidget::style((QWidget *)this);
    uVar2 = (**(code **)(*piVar3 + 0x78))(piVar3,0x5d,0,this,0);
    pvVar4 = operator_new(0x18);
    FUN_418f753a(pvVar4,this);
    QObject::connect(aCStack_9c,pvVar4,"2clicked()",this,"1_q_closeTab()",0);
    QMetaObject::Connection::~Connection(aCStack_9c);
    setTabButton(this,param_1,uVar2,pvVar4);
    FUN_418a7ea4(aQStack_98);
  }
  for (iVar1 = 0; iVar6 = FUN_418fa8f6(iVar5), iVar1 < iVar6; iVar1 = iVar1 + 1) {
    iVar6 = FUN_418faa76(iVar5,iVar1);
    if (param_1 <= *(int *)(iVar6 + 0x68)) {
      iVar6 = FUN_418faa76(iVar5,iVar1);
      *(int *)(iVar6 + 0x68) = *(int *)(iVar6 + 0x68) + 1;
    }
  }
  (**(code **)(*(int *)this + 0xd0))(this,param_1);
  return param_1;
}
