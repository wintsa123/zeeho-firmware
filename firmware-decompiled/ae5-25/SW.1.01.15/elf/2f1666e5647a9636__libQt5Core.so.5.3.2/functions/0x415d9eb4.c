// 功能：发出 QIODevice 的 bytesWritten 信号。
// 名称：bytesWritten
// 地址：0x415d9eb4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIODevice::bytesWritten(long long) */

void QIODevice::bytesWritten(longlong param_1)

{
  void *apvStack_210 [128];

  QMetaObject::activate((QObject *)param_1,(QMetaObject *)&staticMetaObject,1,apvStack_210 + 0x80);
  return;
}
