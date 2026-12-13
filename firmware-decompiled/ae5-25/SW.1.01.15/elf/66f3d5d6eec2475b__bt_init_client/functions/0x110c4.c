// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：FUN_000110c4
// 地址：0x110c4
// 组件：bt_init_client
// 反编译器：Ghidra 12.2

void FUN_000110c4(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_000230e0);
    __aeabi_atexit(&DAT_000230e0,std::ios_base::Init::~Init,&DAT_00023068);
  }
  return;
}
