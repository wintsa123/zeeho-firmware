// 功能：构造 QDir 对象。
// 名称：QDir
// 地址：0x41551788
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::QDir(QString const&) */

QDir * __thiscall QDir::QDir(QDir *this,QString *param_1)

{
  void *pvVar1;
  undefined1 *local_1c [2];

  local_1c[0] = QListData::shared_null;
  pvVar1 = operator_new(0x68);
  FUN_4155165c(pvVar1,param_1,local_1c,0x10,7);
  *(void **)this = pvVar1;
  FUN_414f55b6(pvVar1);
  FUN_414dac86(local_1c);
  return this;
}
