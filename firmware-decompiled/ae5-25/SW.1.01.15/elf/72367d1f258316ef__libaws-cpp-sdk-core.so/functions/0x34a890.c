// 功能：全局 iostream 初始化桩：在 (param_1==1 && param_2==0xffff) 时构造静态 Base64 初始化对象并注册 __aeabi_atexit 析构。
// 名称：FUN_0034a890
// 地址：0x34a890
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0034a890(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_006882e8);
    __aeabi_atexit(&DAT_006882e8,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
    Aws::Utils::Base64::Base64::Base64((Base64 *)&DAT_006882ec,(char *)0x0);
  }
  return;
}
