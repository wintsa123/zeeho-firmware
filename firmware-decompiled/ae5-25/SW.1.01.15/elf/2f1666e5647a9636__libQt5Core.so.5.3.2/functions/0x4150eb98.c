// 功能：QString：执行赋值操作。
// 名称：operator=
// 地址：0x4150eb98
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::TEMPNAMEPLACEHOLDERVALUE(QChar) */

QString * __thiscall QString::operator=(QString *this,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 uStack_10;

  local_14 = param_2;
  uStack_10 = param_3;
  QString((QString *)&local_14);
  uVar1 = *(undefined4 *)this;
  *(undefined4 *)this = local_14;
  local_14 = uVar1;
  FUN_414d7bdc((QString *)&local_14);
  return this;
}
