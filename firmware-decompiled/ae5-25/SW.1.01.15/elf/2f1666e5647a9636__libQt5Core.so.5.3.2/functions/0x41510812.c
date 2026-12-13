// 功能：QString：执行赋值操作。
// 名称：operator=
// 地址：0x41510812
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::TEMPNAMEPLACEHOLDERVALUE(QString const&) */

QString * __thiscall QString::operator=(QString *this,QString *param_1)

{
  int iVar1;

  FUN_414d5462(*(undefined4 *)param_1);
  iVar1 = FUN_414d5546(*(undefined4 *)this);
  if (iVar1 == 0) {
    FUN_415125ac(*(undefined4 *)this);
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
