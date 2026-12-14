// 功能：全局 iostream 初始化桩：在 (1,0xffff) 条件下构造 DAT_006882e0 的 ios_base::Init 并注册 atexit 析构。
// 名称：FUN_00347dd0
// 地址：0x347dd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00347dd0(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_006882e0);
    __aeabi_atexit(&DAT_006882e0,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
  }
  return;
}
