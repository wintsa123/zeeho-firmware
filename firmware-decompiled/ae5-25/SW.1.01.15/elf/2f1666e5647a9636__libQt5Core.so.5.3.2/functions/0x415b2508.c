// 功能：实现 toDateTime：处理相关业务逻辑；调用 QVariant::toDateTime、QDateTime::QDateTime、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，操作全局量 LAB_415b2546，根据条件分支处理，返回处理结果。
// 名称：toDateTime
// 地址：0x415b2508
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toDateTime() const */

void QVariant::toDateTime(void)

{
  QDateTime *in_r0;
  int iVar1;
  QDateTime *in_r1;
  undefined8 uVar2;
  QDateTime aQStack_1c [8];

  if ((*(uint *)(in_r1 + 8) & 0x3fffffff) == 0x10) {
    QDateTime::QDateTime(in_r0,in_r1);
    return;
  }
  QDateTime::QDateTime(aQStack_1c);
  if (0x3ff < (*(uint *)(in_r1 + 8) & 0x3fffffff)) {
    uVar2 = FUN_415b19e4();
    iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),aQStack_1c,0x10);
    if (iVar1 != 0) goto LAB_415b2546;
  }
  iVar1 = FUN_415b1d30(*(uint *)(in_r1 + 8) & 0x3fffffff);
  (**(code **)(iVar1 + 0x18))();
LAB_415b2546:
  QDateTime::QDateTime(in_r0,aQStack_1c);
  QDateTime::~QDateTime(aQStack_1c);
  return;
}
