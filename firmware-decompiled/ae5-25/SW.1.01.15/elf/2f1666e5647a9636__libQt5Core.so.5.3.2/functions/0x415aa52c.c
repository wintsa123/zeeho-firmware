// 功能：构造 Connection 对象。
// 名称：Connection
// 地址：0x415aa52c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMetaObject::Connection::Connection(QMetaObject::Connection const&) */

Connection * __thiscall QMetaObject::Connection::Connection(Connection *this,Connection *param_1)

{
  int iVar1;

  iVar1 = *(int *)param_1;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    FUN_414f55b6(iVar1 + 0x1c);
  }
  return this;
}
