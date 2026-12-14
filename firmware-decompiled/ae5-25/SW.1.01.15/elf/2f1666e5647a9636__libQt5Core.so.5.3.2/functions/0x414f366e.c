// 功能：实现 secsTo：处理相关业务逻辑；调用 QDateTime::secsTo、msecsTo、__aeabi_ldivmod，返回处理结果。
// 名称：secsTo
// 地址：0x414f366e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDateTime::secsTo(QDateTime const&) const */

void QDateTime::secsTo(QDateTime *param_1)

{
  QDateTime *in_r1;
  undefined8 uVar1;

  uVar1 = msecsTo(param_1,in_r1);
  __aeabi_ldivmod((int)uVar1,(int)((ulonglong)uVar1 >> 0x20),1000,0);
  return;
}
