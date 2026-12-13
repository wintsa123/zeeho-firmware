// 功能：Connection：执行赋值操作。
// 名称：operator=
// 地址：0x415ab344
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::Connection::TEMPNAMEPLACEHOLDERVALUE(QMetaObject::Connection const&) */

Connection * __thiscall QMetaObject::Connection::operator=(Connection *this,Connection *param_1)

{
  int iVar1;

  if (*(int *)param_1 != *(int *)this) {
    if (*(int *)this != 0) {
      FUN_415ae7d4();
    }
    iVar1 = *(int *)param_1;
    *(int *)this = iVar1;
    if (iVar1 != 0) {
      FUN_414f55b6(iVar1 + 0x1c);
    }
  }
  return this;
}
