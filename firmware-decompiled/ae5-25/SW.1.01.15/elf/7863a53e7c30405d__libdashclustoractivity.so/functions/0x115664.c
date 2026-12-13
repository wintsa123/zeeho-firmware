// 功能：功能未能确认；可见对 DataMemoryBarrier、constructors 的调用。
// 名称：constructors
// 地址：0x115664
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* ReflectFactory::constructors() */

undefined4 * __thiscall ReflectFactory::constructors(ReflectFactory *this)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((((byte)constructors()::instance & 1) == 0) &&
     (iVar1 = __cxa_guard_acquire(&constructors()::instance), iVar1 != 0)) {
    constructors()::instance = &QHashData::shared_null;
    __cxa_guard_release(&constructors()::instance);
    __aeabi_atexit(&constructors()::instance,QHash<QByteArray,QWidget*(*)(QWidget*)>::~QHash,
                   &DAT_02135d08,QHash<QByteArray,QWidget*(*)(QWidget*)>::~QHash,this,
                   QHash<QByteArray,QWidget*(*)(QWidget*)>::~QHash);
  }
  return &constructors()::instance;
}
