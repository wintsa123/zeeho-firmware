// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：FUN_0036a2a4
// 地址：0x36a2a4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0036a2a4(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00688f68);
    __aeabi_atexit(&DAT_00688f68,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
  }
  return;
}
