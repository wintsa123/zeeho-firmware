// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QNonContiguousByteDevice::QNonContiguousByteDevice、QObject::connect、QMetaObject::Connection::~Connection，使用字符串 "2readyRead()"，并访问全局量 PTR_LAB_415da058_1_4178879c，读写参数对象字段。
// 名称：FUN_4155a1c4
// 地址：0x4155a1c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QNonContiguousByteDevice *
FUN_4155a1c4(QNonContiguousByteDevice *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined8 uVar3;
  undefined4 uStack_18;
  undefined4 uStack_14;

  uStack_18 = param_3;
  uStack_14 = param_4;
  QNonContiguousByteDevice::QNonContiguousByteDevice(param_1);
  *(undefined4 *)(param_1 + 0x18) = 0x4000;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined ***)param_1 = &PTR_LAB_415da058_1_4178879c;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[0x38] = (QNonContiguousByteDevice)0x0;
  iVar1 = *param_2;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(int **)(param_1 + 0xc) = param_2;
  pcVar2 = *(code **)(iVar1 + 0x3c);
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  uVar3 = (*pcVar2)(param_2);
  *(undefined8 *)(param_1 + 0x40) = uVar3;
  QObject::connect((QObject *)&uStack_18,*(undefined4 *)(param_1 + 0xc),"2readyRead()",param_1,
                   "2readyRead()",2);
  QMetaObject::Connection::~Connection((Connection *)&uStack_18);
  QObject::connect((QObject *)&uStack_14,*(undefined4 *)(param_1 + 0xc),"2readChannelFinished()",
                   param_1,"2readyRead()",2);
  QMetaObject::Connection::~Connection((Connection *)&uStack_14);
  return param_1;
}
