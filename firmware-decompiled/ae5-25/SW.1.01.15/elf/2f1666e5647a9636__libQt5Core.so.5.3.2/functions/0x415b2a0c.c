// 功能：实现 toRegExp：处理相关业务逻辑；调用 QVariant::toRegExp、QRegExp::QRegExp、FUN_415b19e4、QMetaType::convert、FUN_415b1d30，操作全局量 LAB_415b2a4a，根据条件分支处理，返回处理结果。
// 名称：toRegExp
// 地址：0x415b2a0c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::toRegExp() const */

void QVariant::toRegExp(void)

{
  QRegExp *in_r0;
  int iVar1;
  QRegExp *in_r1;
  undefined8 uVar2;
  QRegExp aQStack_1c [8];

  if ((*(uint *)(in_r1 + 8) & 0x3fffffff) == 0x1b) {
    QRegExp::QRegExp(in_r0,in_r1);
    return;
  }
  QRegExp::QRegExp(aQStack_1c);
  if (0x3ff < (*(uint *)(in_r1 + 8) & 0x3fffffff)) {
    uVar2 = FUN_415b19e4();
    iVar1 = QMetaType::convert((void *)uVar2,(int)((ulonglong)uVar2 >> 0x20),aQStack_1c,0x1b);
    if (iVar1 != 0) goto LAB_415b2a4a;
  }
  iVar1 = FUN_415b1d30(*(uint *)(in_r1 + 8) & 0x3fffffff);
  (**(code **)(iVar1 + 0x18))();
LAB_415b2a4a:
  QRegExp::QRegExp(in_r0,aQStack_1c);
  QRegExp::~QRegExp(aQStack_1c);
  return;
}
