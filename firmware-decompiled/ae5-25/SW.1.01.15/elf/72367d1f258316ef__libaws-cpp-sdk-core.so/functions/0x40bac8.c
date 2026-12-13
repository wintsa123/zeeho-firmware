// 功能：功能未能确认；可见对 aws_mem_calloc、aws_byte_cursor_from_c_str 的调用。
// 名称：aws_imds_client_get_block_device_mapping
// 地址：0x40bac8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_imds_client_get_block_device_mapping(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 *local_c;

  local_c = (undefined4 *)aws_mem_calloc(*param_1,1,0xc);
  if (local_c == (undefined4 *)0x0) {
    uVar1 = 0xffffffff;
  }
  else {
    *local_c = *param_1;
    local_c[1] = param_2;
    local_c[2] = param_3;
    aws_byte_cursor_from_c_str(&local_14,"/block-device-mapping");
    uVar1 = s_aws_imds_get_converted_resource
                      (param_1,DAT_00672588,DAT_0067258c,local_14,local_10,0x409fe9,local_c);
  }
  return uVar1;
}
