// 功能：功能未能确认；可见对 aws_byte_buf_from_array 的调用。
// 名称：FUN_00468be4
// 地址：0x468be4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00468be4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined1 auStack_1c [16];
  undefined4 local_c;

  local_c = param_1;
  aws_byte_buf_from_array(auStack_1c,param_2,param_3);
  uVar1 = FUN_00468a94(local_c,auStack_1c);
  return uVar1;
}
