// 功能：析构 BpLogService 对象。
// 名称：~BpLogService
// 地址：0x1711a
// 组件：libsplog.so
// 反编译器：Ghidra 12.2

/* virtual thunk to BpLogService::~BpLogService() */

void __thiscall BpLogService::~BpLogService(BpLogService *this)

{
  ~BpLogService(this + *(int *)(*(int *)this + -0xc));
  return;
}
