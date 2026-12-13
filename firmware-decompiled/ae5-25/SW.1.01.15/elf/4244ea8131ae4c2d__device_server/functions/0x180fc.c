// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：_INIT_1
// 地址：0x180fc
// 组件：device_server
// 反编译器：Ghidra 12.2

void _INIT_1(void)

{
  int iVar1;
  Init *this;

  iVar1 = FUN_00018124;
  this = (Init *)(_FUN_00018124 + 0x18106);
  std::ios_base::Init::Init(this);
  __aeabi_atexit(this,*(undefined4 *)(iVar1 + 0x185fc),&DAT_00043584);
  return;
}
