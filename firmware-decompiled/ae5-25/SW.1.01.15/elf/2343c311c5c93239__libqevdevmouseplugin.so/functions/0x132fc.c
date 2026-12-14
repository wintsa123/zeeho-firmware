// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QObject::QObject、FUN_00012790、QString::fromLatin1_helper、QObject::setObjectName、FUN_000127f8，使用字符串 "Evdev Mouse Handler"，并访问全局量 PTR_LAB_00013868_1_00024ea8，读写参数对象字段。
// 名称：FUN_000132fc
// 地址：0x132fc
// 组件：libqevdevmouseplugin.so
// 反编译器：Ghidra 12.2

QObject * FUN_000132fc(QObject *param_1,undefined4 *param_2,undefined4 param_3,QObject param_4,
                      int param_5)

{
  QSocketNotifier *pQVar1;
  undefined4 local_24 [2];

  QObject::QObject(param_1,(QObject *)0x0);
  *(undefined4 *)(param_1 + 8) = *param_2;
  *(undefined ***)param_1 = &PTR_LAB_00013868_1_00024ea8;
  FUN_00012790();
  *(undefined4 *)(param_1 + 0xc) = param_3;
  param_1[0x30] = (QObject)0x1;
  param_1[0x24] = param_4;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  local_24[0] = QString::fromLatin1_helper("Evdev Mouse Handler",0x13);
  QObject::setObjectName((QString *)param_1);
  FUN_000127f8((Connection *)local_24);
  *(int *)(param_1 + 0x2c) = param_5 * param_5;
  pQVar1 = operator_new(8);
  QSocketNotifier::QSocketNotifier(pQVar1,*(undefined4 *)(param_1 + 0xc),0,param_1);
  QObject::connect((Connection *)local_24,pQVar1,"2activated(int)",param_1,"1readMouseData()",0);
  QMetaObject::Connection::~Connection((Connection *)local_24);
  return param_1;
}
