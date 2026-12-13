// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_2
// 地址：0x41fe6784
// 组件：libcomwidgets.so.1.0.0
// 反编译器：Ghidra 12.2

void _INIT_2(void)

{
  std::ios_base::Init::Init((Init *)&DAT_42005c70);
  __aeabi_atexit(&DAT_42005c70,std::ios_base::Init::~Init,&DAT_42005c48);
  return;
}
