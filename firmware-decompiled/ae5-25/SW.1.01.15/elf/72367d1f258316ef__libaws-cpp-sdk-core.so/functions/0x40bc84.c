// 功能：功能未能确认；可见对 aws_byte_cursor_from_c_str 的调用。
// 名称：aws_imds_client_get_user_data
// 地址：0x40bc84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_imds_client_get_user_data(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_10;
  undefined4 local_c;

  aws_byte_cursor_from_c_str(&local_10,&DAT_0059a460);
  uVar1 = FUN_0040b518(param_1,DAT_00672598,DAT_0067259c,local_10,local_c,param_2,param_3);
  return uVar1;
}
