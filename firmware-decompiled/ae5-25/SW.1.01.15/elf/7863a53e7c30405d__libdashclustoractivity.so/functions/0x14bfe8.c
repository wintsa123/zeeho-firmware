// 功能：获取 Qt 元类型 ID 缓存：对 std::vector<unsigned char> 做线程安全的 QMetaTypeId 注册并返回静态存储。
// 名称：types
// 地址：0x14bfe8
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

/* QtPrivate::ConnectionTypes<QtPrivate::List<std::vector<unsigned char, std::allocator<unsigned
   char> > >, true>::types() */

undefined8 *
QtPrivate::
ConnectionTypes<QtPrivate::List<std::vector<unsigned_char,std::allocator<unsigned_char>>>,true>::
types(void)

{
  int iVar1;

  DataMemoryBarrier(0x1b);
  if ((((byte)types()::t & 1) == 0) && (iVar1 = __cxa_guard_acquire(&types()::t), iVar1 != 0)) {
    types()::t._0_4_ =
         QMetaTypeId<std::vector<unsigned_char,std::allocator<unsigned_char>>>::qt_metatype_id();
    __cxa_guard_release(&types()::t);
  }
  return &types()::t;
}
