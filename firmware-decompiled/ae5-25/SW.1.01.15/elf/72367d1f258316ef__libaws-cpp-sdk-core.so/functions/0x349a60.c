// 功能：全局 iostream 初始化桩：在 (param_1==1 && param_2==0xffff) 时构造对应 std::ios_base::Init 并经 __aeabi_atexit 注册析构。
// 名称：FUN_00349a60
// 地址：0x349a60
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00349a60(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_006882e4);
    __aeabi_atexit(&DAT_006882e4,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
  }
  return;
}
