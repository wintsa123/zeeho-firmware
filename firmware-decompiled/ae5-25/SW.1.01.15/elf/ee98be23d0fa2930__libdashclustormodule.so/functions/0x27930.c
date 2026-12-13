// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_5
// 地址：0x27930
// 组件：libdashclustormodule.so
// 反编译器：Ghidra 12.2

void _INIT_5(void)

{
  std::ios_base::Init::Init((Init *)&DAT_00069670);
  __aeabi_atexit(&DAT_00069670,std::ios_base::Init::~Init,&DAT_00068f54);
  return;
}
