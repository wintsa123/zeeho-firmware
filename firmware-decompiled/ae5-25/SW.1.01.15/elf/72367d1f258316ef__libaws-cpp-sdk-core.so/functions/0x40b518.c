// 功能：拼接 IMDS 资源路径并异步查询：复制前缀、追加后缀到 byte_buf、调用 aws_imds_client_get_resource_async，随后释放临时缓冲。
// 名称：FUN_0040b518
// 地址：0x40b518
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_0040b518(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 auStack_28 [16];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_4;

  local_4 = param_4;
  iVar1 = aws_byte_buf_init_copy_from_cursor(auStack_28,*param_1,param_2,param_3);
  if (iVar1 == 0) {
    iVar1 = aws_byte_buf_append_dynamic(auStack_28,&local_4);
    if (iVar1 == 0) {
      aws_byte_cursor_from_buf(&local_18,auStack_28);
      iVar1 = aws_imds_client_get_resource_async(param_1,local_18,uStack_14,param_6,param_7);
      if (iVar1 == 0) {
        aws_byte_buf_clean_up(auStack_28);
        return 0;
      }
    }
    aws_byte_buf_clean_up(auStack_28);
  }
  return 0xffffffff;
}
