// 功能：功能未能确认；可见对 std::ios_base::Init::Init、__aeabi_atexit 的调用。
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
