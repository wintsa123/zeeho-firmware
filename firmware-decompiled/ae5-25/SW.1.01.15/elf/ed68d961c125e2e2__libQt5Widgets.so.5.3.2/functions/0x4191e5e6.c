// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41920fc0、QObject::connect、QMetaObject::Connection::~Connection、FUN_41920154、QHashData::willGrow，使用字符串 "2newListOfFiles(QString,QStringList)"，并访问全局量 DAT_419b0848，读写参数对象字段。
// 名称：FUN_4191e5e6
// 地址：0x4191e5e6
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4191e5e6(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined *local_34;
  undefined *local_30;
  int local_2c [2];

  uVar3 = *(undefined4 *)(param_1 + 4);
  FUN_41920fc0();
  iVar4 = param_1 + 0x5c;
  iVar5 = param_1 + 0x54;
  QObject::connect((Connection *)local_2c,iVar4,"2newListOfFiles(QString,QStringList)",uVar3,
                   "1_q_directoryChanged(QString,QStringList)",0);
  QMetaObject::Connection::~Connection((Connection *)local_2c);
  QObject::connect((Connection *)local_2c,iVar4,"2updates(QString,QList<QPair<QString,QFileInfo> >)"
                   ,uVar3,"1_q_fileSystemChanged(QString,QList<QPair<QString,QFileInfo> >)",0);
  QMetaObject::Connection::~Connection((Connection *)local_2c);
  QObject::connect((Connection *)local_2c,iVar4,"2nameResolved(QString,QString)",uVar3,
                   "1_q_resolvedName(QString,QString)",0);
  QMetaObject::Connection::~Connection((Connection *)local_2c);
  QObject::connect((Connection *)local_2c,iVar4,"2directoryLoaded(QString)",uVar3,
                   "2directoryLoaded(QString)",0);
  QMetaObject::Connection::~Connection((Connection *)local_2c);
  QObject::connect((Connection *)local_2c,param_1 + 0x88,"2timeout()",uVar3,
                   "1_q_performDelayedSort()",2);
  QMetaObject::Connection::~Connection((Connection *)local_2c);
  local_30 = (undefined *)0x1;
  local_34 = &DAT_419b0848;
  FUN_41920154(iVar5);
  QHashData::willGrow(*(QHashData **)(param_1 + 0x54));
  piVar1 = (int *)FUN_419209f6(iVar5,&local_30,(Connection *)local_2c);
  piVar2 = (int *)QHashData::allocateNode(*(int *)(param_1 + 0x54));
  *piVar2 = *piVar1;
  piVar2[1] = local_2c[0];
  piVar2[2] = (int)local_30;
  piVar2[3] = (int)local_34;
  FUN_4186dff2();
  iVar4 = *(int *)(param_1 + 0x54);
  *piVar1 = (int)piVar2;
  *(int *)(iVar4 + 0xc) = *(int *)(iVar4 + 0xc) + 1;
  FUN_41873c34(&local_34);
  local_2c[0] = 0x101;
  local_30 = &DAT_419b0864;
  FUN_41920a3a(iVar5,(Connection *)local_2c,&local_30);
  FUN_41873c34(&local_30);
  local_2c[0] = 0x102;
  local_30 = &DAT_419b0880;
  FUN_41920a3a(iVar5,(Connection *)local_2c,&local_30);
  FUN_41873c34(&local_30);
  local_2c[0] = 0x103;
  local_30 = &DAT_419b089c;
  FUN_41920a3a(iVar5,(Connection *)local_2c,&local_30);
  FUN_41873c34(&local_30);
  return;
}
