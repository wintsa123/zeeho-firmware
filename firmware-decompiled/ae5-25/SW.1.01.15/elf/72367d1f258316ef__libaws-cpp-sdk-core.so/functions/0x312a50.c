// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
// 名称：FUN_00312a50
// 地址：0x312a50
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00312a50(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_0068821c);
    __aeabi_atexit(&DAT_0068821c,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
  }
  return;
}
