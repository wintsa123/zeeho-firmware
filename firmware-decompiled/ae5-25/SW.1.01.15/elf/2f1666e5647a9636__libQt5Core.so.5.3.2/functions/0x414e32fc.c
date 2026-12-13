// 功能：QByteArray：执行赋值操作。
// 名称：operator=
// 地址：0x414e32fc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QByteArray::TEMPNAMEPLACEHOLDERVALUE(QByteArray const&) */

QByteArray * __thiscall QByteArray::operator=(QByteArray *this,QByteArray *param_1)

{
  int iVar1;

  FUN_414d5462(*(undefined4 *)param_1);
  iVar1 = FUN_414d5546(*(undefined4 *)this);
  if (iVar1 == 0) {
    FUN_414e5180(*(undefined4 *)this);
  }
  *(undefined4 *)this = *(undefined4 *)param_1;
  return this;
}
