// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QMutex::lock、operator_new、QSocketNotifier::QSocketNotifier、dbus_watch_get_enabled、QSocketNotifier::setEnabled，使用字符串 "2activated(int)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00025b98
// 地址：0x25b98
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_00025b98(int param_1,int param_2,uint param_3,int param_4)

{
  QSocketNotifier *pQVar1;
  QSocketNotifier *pQVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int local_34;
  int local_30;
  int local_2c;
  int iStack_28;
  undefined4 local_24;

  iStack_28 = param_1 + 0x2c;
  local_24 = 0x3c;
  local_34 = param_4;
  local_2c = param_1;
  QMutex::lock();
  if ((param_3 & 1) == 0) {
    iVar5 = 0;
    pQVar1 = (QSocketNotifier *)0x0;
  }
  else {
    pQVar1 = (QSocketNotifier *)0x0;
    if (QCoreApplication::self != 0) {
      pQVar1 = operator_new(8);
      QSocketNotifier::QSocketNotifier(pQVar1,local_34,0,param_1);
      dbus_watch_get_enabled(param_2);
      QSocketNotifier::setEnabled(SUB41(pQVar1,0));
      QObject::connect((Connection *)&local_30,pQVar1,"2activated(int)",param_1,"1socketRead(int)",0
                      );
      QMetaObject::Connection::~Connection((Connection *)&local_30);
    }
    iVar5 = param_2;
  }
  if ((param_3 & 2) == 0) {
    pQVar2 = (QSocketNotifier *)0x0;
  }
  else {
    pQVar2 = (QSocketNotifier *)0x0;
    iVar5 = param_2;
    if (QCoreApplication::self != 0) {
      pQVar2 = operator_new(8);
      QSocketNotifier::QSocketNotifier(pQVar2,local_34,1,param_1);
      dbus_watch_get_enabled(param_2);
      QSocketNotifier::setEnabled(SUB41(pQVar2,0));
      QObject::connect((Connection *)&local_30,pQVar2,"2activated(int)",param_1,"1socketWrite(int)",
                       0);
      QMetaObject::Connection::~Connection((Connection *)&local_30);
    }
  }
  FUN_0002b648(param_1 + 0x30);
  QHashData::willGrow(*(QHashData **)(param_1 + 0x30));
  piVar3 = (int *)FUN_0002b738(param_1 + 0x30,&local_34,(Connection *)&local_30);
  piVar4 = (int *)QHashData::allocateNode(*(int *)(param_1 + 0x30));
  *piVar4 = *piVar3;
  piVar4[1] = local_30;
  piVar4[4] = (int)pQVar1;
  piVar4[5] = (int)pQVar2;
  piVar4[2] = local_34;
  piVar4[3] = iVar5;
  iVar5 = *(int *)(param_1 + 0x30);
  *piVar3 = (int)piVar4;
  *(int *)(iVar5 + 0xc) = *(int *)(iVar5 + 0xc) + 1;
  FUN_0002ab4c(&local_2c);
  return 1;
}
