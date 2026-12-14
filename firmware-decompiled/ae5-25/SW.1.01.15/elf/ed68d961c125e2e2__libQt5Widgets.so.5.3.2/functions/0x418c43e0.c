// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QAbstractTableModel::QAbstractTableModel、QTextCharFormat::QTextCharFormat、QDate::currentDate、QDate::QDate、QDate::year，操作全局量 PTR_LAB_418c3a72_1_41a29658，读写参数对象字段。
// 名称：FUN_418c43e0
// 地址：0x418c43e0
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

QAbstractTableModel *
FUN_418c43e0(QAbstractTableModel *param_1,QObject *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_18;
  undefined4 uStack_14;

  local_18 = param_3;
  uStack_14 = param_4;
  QAbstractTableModel::QAbstractTableModel(param_1,param_2);
  *(undefined ***)param_1 = &PTR_LAB_418c3a72_1_41a29658;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0x80000000;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0x80000000;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0x80000000;
  *(undefined4 **)(param_1 + 0x3c) = &QMapDataBase::shared_null;
  *(undefined4 **)(param_1 + 0x40) = &QMapDataBase::shared_null;
  QTextCharFormat::QTextCharFormat((QTextCharFormat *)(param_1 + 0x44));
  QDate::currentDate();
  *(QAbstractTableModel **)(param_1 + 0x10) = param_1;
  *(QObject **)(param_1 + 0x14) = param_2;
  *(undefined4 *)(param_1 + 0x18) = 1;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  QDate::QDate((QDate *)&local_18,7999,0xc,0x1f);
  *(undefined4 *)(param_1 + 0x20) = local_18;
  *(undefined4 *)(param_1 + 0x24) = uStack_14;
  uVar1 = QDate::year();
  *(undefined4 *)(param_1 + 0x28) = uVar1;
  uVar1 = QDate::month();
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  QLocale::QLocale((QLocale *)&local_18);
  uVar1 = QLocale::firstDayOfWeek();
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  QLocale::~QLocale((QLocale *)&local_18);
  *(undefined4 *)(param_1 + 0x34) = 2;
  param_1[0x38] = (QAbstractTableModel)0x1;
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined4 *)(param_1 + 0xc) = 1;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return param_1;
}
