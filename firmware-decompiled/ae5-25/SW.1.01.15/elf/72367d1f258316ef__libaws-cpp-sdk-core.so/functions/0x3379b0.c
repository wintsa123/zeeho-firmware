// 功能：析构 DefaultMonitoring 对象。
// 名称：~DefaultMonitoring
// 地址：0x3379b0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Monitoring::DefaultMonitoring::~DefaultMonitoring() */

DefaultMonitoring * __thiscall
Aws::Monitoring::DefaultMonitoring::~DefaultMonitoring(DefaultMonitoring *this)

{
  ~DefaultMonitoring(this);
  operator_delete(this);
  return this;
}
