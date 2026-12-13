// 功能：功能未能确认；可见调用方 aws_byte_buf_append_byte_dynamic。
// 名称：FUN_0055d6d4
// 地址：0x55d6d4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0055d6d4(undefined4 param_1,undefined1 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined1 local_15;
  undefined4 local_14;
  undefined4 local_10;
  undefined1 *local_c;

  local_10 = 1;
  local_c = &local_15;
  local_15 = param_2;
  local_14 = param_1;
  uVar1 = FUN_0055d318(param_1,&local_10,param_3);
  return uVar1;
}
