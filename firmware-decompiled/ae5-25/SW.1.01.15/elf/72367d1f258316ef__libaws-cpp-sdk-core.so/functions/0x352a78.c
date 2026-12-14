// 功能：全局 iostream 初始化桩：在 (1,0xffff) 条件下构造 DAT_00688e4c 的 ios_base::Init 并注册 atexit 析构。
// 名称：FUN_00352a78
// 地址：0x352a78
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00352a78(int param_1,int param_2)

{
  if ((param_1 == 1) && (param_2 == 0xffff)) {
    std::ios_base::Init::Init((Init *)&DAT_00688e4c);
    __aeabi_atexit(&DAT_00688e4c,std::ios_base::Init::~Init,&PTR_LOOP_00671540);
    DAT_00688e50 = Aws::Utils::HashingUtils::HashString("kms");
    DAT_00688e54 = Aws::Utils::HashingUtils::HashString("kms+context");
    DAT_00688e58 = Aws::Utils::HashingUtils::HashString("AESWrap");
    DAT_00688e5c = Aws::Utils::HashingUtils::HashString("AES/GCM");
  }
  return;
}
