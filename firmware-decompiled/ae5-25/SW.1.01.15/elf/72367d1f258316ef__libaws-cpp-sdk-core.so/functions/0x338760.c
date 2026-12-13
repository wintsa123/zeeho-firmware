// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：FUN_00338760
// 地址：0x338760
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00338760(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_006882cc);
    __aeabi_atexit(&DAT_006882cc,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
  }
  return;
}
