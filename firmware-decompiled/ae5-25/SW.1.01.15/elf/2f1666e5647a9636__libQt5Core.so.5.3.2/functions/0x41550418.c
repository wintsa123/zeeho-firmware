// 功能：功能未能确认；函数体调用了 FUN_414d5462。
// 名称：toNativeSeparators
// 地址：0x41550418
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::toNativeSeparators(QString const&) */

QDir * __thiscall QDir::toNativeSeparators(QDir *this,QString *param_1)

{
  *(undefined4 *)this = *(undefined4 *)param_1;
  FUN_414d5462();
  return this;
}
