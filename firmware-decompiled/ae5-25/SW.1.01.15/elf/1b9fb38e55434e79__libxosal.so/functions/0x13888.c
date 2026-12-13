// 功能：功能未能确认；可见对 XOSAL::Mutex::Mutex、__aeabi_atexit 的调用。
// 名称：entry
// 地址：0x13888
// 组件：libxosal.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  undefined4 in_r3;

  XOSAL::Mutex::Mutex((Mutex *)&DAT_0002a4dc);
  __aeabi_atexit(&DAT_0002a4dc,XOSAL::Mutex::~Mutex,&DAT_0002a204,in_r3);
  return;
}
