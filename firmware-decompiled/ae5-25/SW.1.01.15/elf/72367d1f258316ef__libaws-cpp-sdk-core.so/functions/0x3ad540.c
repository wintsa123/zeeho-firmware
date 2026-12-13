// 功能：析构 CRTLogSystemInterface 对象。
// 名称：~CRTLogSystemInterface
// 地址：0x3ad540
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::Logging::CRTLogSystemInterface::~CRTLogSystemInterface() */

CRTLogSystemInterface * __thiscall
Aws::Utils::Logging::CRTLogSystemInterface::~CRTLogSystemInterface(CRTLogSystemInterface *this)

{
  ~CRTLogSystemInterface(this);
  operator_delete(this);
  return this;
}
