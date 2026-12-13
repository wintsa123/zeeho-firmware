// 功能：析构 OsStackTraceGetterInterface 对象。
// 名称：~OsStackTraceGetterInterface
// 地址：0xbba98
// 组件：libtesting-resources.so
// 反编译器：Ghidra 12.2

/* testing::internal::OsStackTraceGetterInterface::~OsStackTraceGetterInterface() */

OsStackTraceGetterInterface * __thiscall
testing::internal::OsStackTraceGetterInterface::~OsStackTraceGetterInterface
          (OsStackTraceGetterInterface *this)

{
  ~OsStackTraceGetterInterface(this);
  operator_delete(this);
  return this;
}
