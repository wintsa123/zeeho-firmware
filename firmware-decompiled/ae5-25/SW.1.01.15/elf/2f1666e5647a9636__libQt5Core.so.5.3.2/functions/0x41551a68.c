// 功能：QDir：执行赋值操作。
// 名称：operator=
// 地址：0x41551a68
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDir::TEMPNAMEPLACEHOLDERVALUE(QString const&) */

QDir * __thiscall QDir::operator=(QDir *this,QString *param_1)

{
  FUN_41552b10();
  FUN_41552a04(*(undefined4 *)this,param_1);
  return this;
}
