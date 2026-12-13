// 功能：构造 QDir 对象。
// 名称：QDir
// 地址：0x415517e4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::QDir(QString const&, QString const&, QFlags<QDir::SortFlag>, QFlags<QDir::Filter>) */

QDir * __thiscall
QDir::QDir(QDir *this,undefined4 param_1,QString *param_2,undefined4 param_4,undefined4 param_5)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;

  uVar2 = param_1;
  uStack_1c = param_4;
  nameFiltersFromString((QDir *)&uStack_1c,param_2);
  pvVar1 = operator_new(0x68);
  FUN_4155165c(pvVar1,param_1,(QDir *)&uStack_1c,param_4,param_5,uVar2,param_2);
  *(void **)this = pvVar1;
  FUN_414f55b6(pvVar1);
  FUN_414dac86((QDir *)&uStack_1c);
  return this;
}
