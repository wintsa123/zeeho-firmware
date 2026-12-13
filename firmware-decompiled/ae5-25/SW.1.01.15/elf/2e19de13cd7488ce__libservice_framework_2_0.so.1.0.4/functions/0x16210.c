// 功能：功能未能确认；可见对 std::__cxx11::string::_S_copy_chars、std::__cxx11::string::_M_dispose 的调用。
// 名称：entry
// 地址：0x16210
// 组件：libservice_framework_2_0.so.1.0.4
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  undefined4 uVar1;
  char *local_28;
  undefined4 local_24;
  char acStack_20 [32];

  uVar1 = FUN_000170f4();
  local_28 = acStack_20;
  std::__cxx11::string::_S_copy_chars(local_28,"Binder","");
  local_24 = 6;
  local_28[6] = '\0';
  FUN_00017262(uVar1,&local_28,&PTR_FUN_0001740c_1_0002f214);
  std::__cxx11::string::_M_dispose();
  return;
}
