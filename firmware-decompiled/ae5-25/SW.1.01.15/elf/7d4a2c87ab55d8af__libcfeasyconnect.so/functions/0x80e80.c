// 功能：析构 DashTheme01 对象。
// 名称：~DashTheme01
// 地址：0x80e80
// 组件：libcfeasyconnect.so
// 反编译器：Ghidra 12.2

/* DashTheme01::~DashTheme01() */

DashTheme01 * __thiscall DashTheme01::~DashTheme01(DashTheme01 *this)

{
  ~DashTheme01(this);
  operator_delete(this);
  return this;
}
