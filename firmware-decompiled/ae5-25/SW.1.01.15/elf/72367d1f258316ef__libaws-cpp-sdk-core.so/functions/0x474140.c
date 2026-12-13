// 功能：功能未能确认；可见对 aws_byte_cursor_from_array 的调用。
// 名称：aws_get_prefix_to_rsa_sig
// 地址：0x474140
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_get_prefix_to_rsa_sig(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 *local_18;
  undefined4 local_14;

  local_18 = param_2;
  local_14 = param_1;
  switch(param_1) {
  case 1:
    aws_byte_cursor_from_array(&local_20,&DAT_005c5790,0xf);
    *param_2 = local_20;
    param_2[1] = uStack_1c;
    break;
  case 2:
    aws_byte_cursor_from_array(&local_20,&DAT_005c57dc,0x13);
    *param_2 = local_20;
    param_2[1] = uStack_1c;
    break;
  case 3:
    aws_byte_cursor_from_array(&local_20,&DAT_005c57a0,0x13);
    *param_2 = local_20;
    param_2[1] = uStack_1c;
    break;
  case 4:
    aws_byte_cursor_from_array(&local_20,&DAT_005c57b4,0x13);
    *param_2 = local_20;
    param_2[1] = uStack_1c;
    break;
  case 5:
    aws_byte_cursor_from_array(&local_20,&DAT_005c57c8,0x13);
    *param_2 = local_20;
    param_2[1] = uStack_1c;
    break;
  default:
    uVar1 = FUN_004710b0(0x42f);
    return uVar1;
  }
  return 0;
}
