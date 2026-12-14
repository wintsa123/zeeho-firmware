// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QVariant::toDateTime、QDateTime::toTimeSpec、QVariant::QVariant、std::swap<QVariant::Private>、QVariant::~QVariant，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418d0798
// 地址：0x418d0798
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d0798(int param_1)

{
  int iVar1;
  int iVar2;
  QTime aQStack_48 [4];
  QDateTime aQStack_44 [4];
  QDateTime aQStack_40 [8];
  QVariant aQStack_38 [20];

  QVariant::toDateTime();
  QDateTime::toTimeSpec(aQStack_40,aQStack_44,*(undefined4 *)(param_1 + 0x22c));
  QVariant::QVariant(aQStack_38,aQStack_40);
  std::swap<QVariant::Private>((Private *)(param_1 + 0x120),(Private *)aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QDateTime::~QDateTime(aQStack_40);
  QDateTime::~QDateTime(aQStack_44);
  QVariant::toDateTime();
  QDateTime::toTimeSpec(aQStack_40,aQStack_44,*(undefined4 *)(param_1 + 0x22c));
  QVariant::QVariant(aQStack_38,aQStack_40);
  std::swap<QVariant::Private>((Private *)(param_1 + 0x130),(Private *)aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QDateTime::~QDateTime(aQStack_40);
  QDateTime::~QDateTime(aQStack_44);
  QVariant::toDateTime();
  QDateTime::toTimeSpec(aQStack_40,aQStack_44,*(undefined4 *)(param_1 + 0x22c));
  QVariant::QVariant(aQStack_38,aQStack_40);
  std::swap<QVariant::Private>((Private *)(param_1 + 0x110),(Private *)aQStack_38);
  QVariant::~QVariant(aQStack_38);
  QDateTime::~QDateTime(aQStack_40);
  QDateTime::~QDateTime(aQStack_44);
  if ((*(uint *)(param_1 + 0x234) & 0x700) == 0) {
    iVar1 = QVariant::toTime();
    iVar2 = QVariant::toTime();
    if (iVar2 <= iVar1) {
      QVariant::toDate();
      QTime::QTime(aQStack_48,0,0,0,0);
      QDateTime::QDateTime(aQStack_44,aQStack_40,aQStack_48,*(undefined4 *)(param_1 + 0x22c));
      QVariant::QVariant(aQStack_38,aQStack_44);
      std::swap<QVariant::Private>((Private *)(param_1 + 0x120),(Private *)aQStack_38);
      QVariant::~QVariant(aQStack_38);
      QDateTime::~QDateTime(aQStack_44);
      QVariant::toDate();
      QTime::QTime(aQStack_48,0x17,0x3b,0x3b,999);
      QDateTime::QDateTime(aQStack_44,aQStack_40,aQStack_48,*(undefined4 *)(param_1 + 0x22c));
      QVariant::QVariant(aQStack_38,aQStack_44);
      std::swap<QVariant::Private>((Private *)(param_1 + 0x130),(Private *)aQStack_38);
      QVariant::~QVariant(aQStack_38);
      QDateTime::~QDateTime(aQStack_44);
    }
  }
  return;
}
