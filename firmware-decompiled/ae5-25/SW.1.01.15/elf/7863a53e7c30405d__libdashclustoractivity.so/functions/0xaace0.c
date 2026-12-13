// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_8
// 地址：0xaace0
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void _INIT_8(void)

{
  std::ios_base::Init::Init((Init *)&DAT_0213667d);
  __aeabi_atexit(&DAT_0213667d,std::ios_base::Init::~Init,&DAT_02135d08);
  return;
}
