// 功能：功能未能确认；可见对 aws_string_destroy 的调用。
// 名称：aws_get_credentials_file_path
// 地址：0x54c028
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_get_credentials_file_path(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0054bfc4(param_1,param_2,DAT_006878d0,DAT_006878cc);
  uVar2 = FUN_0054bd3a(param_1,uVar1);
  aws_string_destroy(uVar1);
  return uVar2;
}
