// 功能：功能未能确认；可见对 QDateTime::toMSecsSinceEpoch 的调用。
// 名称：qHash
// 地址：0x414f3ac8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* qHash(QDateTime const&, unsigned int) */

uint qHash(QDateTime *param_1,uint param_2)

{
  undefined8 uVar1;

  uVar1 = QDateTime::toMSecsSinceEpoch(param_1);
  return ((uint)uVar1 >> 0x1f | (int)((ulonglong)uVar1 >> 0x20) << 1) ^ param_2 ^ (uint)uVar1;
}
