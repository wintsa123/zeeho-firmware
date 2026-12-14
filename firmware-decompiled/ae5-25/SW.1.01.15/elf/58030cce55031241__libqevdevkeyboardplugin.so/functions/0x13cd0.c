// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、FUN_00012938、QString::fromLatin1_helper、QObject::setObjectName、FUN_000129f2，使用字符串 "LinuxInput Keyboard Handler"，并访问全局量 PTR_LAB_000140ac_1_00027ea8，根据条件分支处理。
// 名称：FUN_00013cd0
// 地址：0x13cd0
// 组件：libqevdevkeyboardplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_00013cd0(QObject *param_1,undefined4 *param_2,undefined4 param_3,QObject param_4,
                      QObject param_5,int *param_6)

{
  QSocketNotifier *pQVar1;
  int iVar2;
  undefined4 local_24 [2];

  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined4 *)(param_1 + 8) = *param_2;
  *(undefined ***)param_1 = &PTR_LAB_000140ac_1_00027ea8;
  FUN_00012938();
  *(undefined2 *)(param_1 + 0x18) = 0xffff;
  *(undefined4 *)(param_1 + 0xc) = param_3;
  param_1[0x1b] = param_5;
  param_1[0x1a] = param_4;
  param_1[0x10] = (QObject)0x0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  local_24[0] = QString::fromLatin1_helper("LinuxInput Keyboard Handler",0x1b);
  QObject::setObjectName((QString *)param_1);
  FUN_000129f2((Connection *)local_24);
  *(undefined2 *)(param_1 + 0x11) = 0;
  param_1[0x13] = (QObject)0x0;
  if ((*(int *)(*param_6 + 4) == 0) || (iVar2 = FUN_00013a7a(param_1,param_6), iVar2 == 0)) {
    FUN_000139c0(param_1);
  }
  pQVar1 = operator_new(8);
  QSocketNotifier::QSocketNotifier(pQVar1,*(undefined4 *)(param_1 + 0xc),0,param_1);
  QObject::connect((Connection *)local_24,pQVar1,"2activated(int)",param_1,"1readKeycode()",0);
  QMetaObject::Connection::~Connection((Connection *)local_24);
  return param_1;
}
