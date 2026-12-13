// 功能：QCoreApplication：设置 Attribute。
// 名称：setAttribute
// 地址：0x415999c4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::setAttribute(Qt::ApplicationAttribute, bool) */

void QCoreApplication::setAttribute(uint param_1,int param_2)

{
  uint uVar1;

  uVar1 = 1 << (param_1 & 0xff);
  if (param_2 == 0) {
    QCoreApplicationPrivate::attribs = QCoreApplicationPrivate::attribs & ~uVar1;
  }
  else {
    QCoreApplicationPrivate::attribs = QCoreApplicationPrivate::attribs | uVar1;
  }
  return;
}
