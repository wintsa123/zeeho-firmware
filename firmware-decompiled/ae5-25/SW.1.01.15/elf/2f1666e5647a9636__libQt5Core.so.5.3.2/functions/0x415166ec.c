// 功能：功能未能确认；可见对 invalidOffsetData、QDateTime::fromMSecsSinceEpoch 的调用。
// 名称：toOffsetData
// 地址：0x415166ec
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTimeZonePrivate::toOffsetData(QTimeZonePrivate::Data const&) */

QTimeZonePrivate * __thiscall QTimeZonePrivate::toOffsetData(QTimeZonePrivate *this,Data *param_1)

{
  QDateTime aQStack_1c [8];

  invalidOffsetData();
  if (*(int *)(param_1 + 0xc) != -0x80000000 || *(int *)(param_1 + 8) != 0) {
    QDateTime::fromMSecsSinceEpoch(aQStack_1c);
    QDateTime::operator=((QDateTime *)(this + 4),aQStack_1c);
    QDateTime::~QDateTime(aQStack_1c);
    *(undefined4 *)(this + 8) = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 *)(this + 0xc) = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 *)(this + 0x10) = *(undefined4 *)(param_1 + 0x18);
    QString::operator=((QString *)this,(QString *)param_1);
  }
  return this;
}
