// 功能：析构 QDBusArgument 对象。
// 名称：~QDBusArgument
// 地址：0x3929c
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusArgument::~QDBusArgument() */

QDBusArgument * __thiscall QDBusArgument::~QDBusArgument(QDBusArgument *this)

{
  int iVar1;
  void *pvVar2;

  if (((*(int *)this != 0) && (iVar1 = FUN_00022eda(*(int *)this + 4), iVar1 == 0)) &&
     (pvVar2 = *(void **)this, pvVar2 != (void *)0x0)) {
    FUN_00038064(pvVar2);
    operator_delete(pvVar2);
  }
  return this;
}
