// 功能：发出 SpMaskBackground 的 releaseMask 信号。
// 名称：releaseMask
// 地址：0x41fec660
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

/* SpMaskBackground::releaseMask(QPoint) */

void SpMaskBackground::releaseMask(QObject *param_1)

{
  void *apvStack_210 [128];

  QMetaObject::activate(param_1,(QMetaObject *)&staticMetaObject,1,apvStack_210 + 0x80);
  return;
}
