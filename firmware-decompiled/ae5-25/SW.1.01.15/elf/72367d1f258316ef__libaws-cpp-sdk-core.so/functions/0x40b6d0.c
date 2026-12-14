// 功能：异步获取祖先 AMI ID 列表：分配回调上下文，以换行分割转换器查询 /ancestor-ami-ids。
// 名称：aws_imds_client_get_ancestor_ami_ids
// 地址：0x40b6d0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_imds_client_get_ancestor_ami_ids(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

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
    aws_byte_cursor_from_c_str(&local_14,"/ancestor-ami-ids");
    uVar1 = s_aws_imds_get_converted_resource
                      (param_1,DAT_00672588,DAT_0067258c,local_14,local_10,0x409fe9,local_c);
  }
  return uVar1;
}
