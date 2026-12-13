// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：FUN_00010fce
// 地址：0x10fce
// 组件：uchardet
// 反编译器：Ghidra 12.2

void FUN_00010fce(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_000320b0);
    __aeabi_atexit(&DAT_000320b0,std::ios_base::Init::~Init,&DAT_0002206c);
  }
  return;
}
