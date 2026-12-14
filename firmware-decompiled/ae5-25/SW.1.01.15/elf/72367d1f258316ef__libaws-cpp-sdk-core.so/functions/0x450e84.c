// 功能：初始化 HPACK 静态表哈希索引：创建完整头（名称+值）和仅名称两个 61 项哈希表，并把静态表中的 61 个头从尾部向前登记
// 名称：aws_hpack_static_table_init
// 地址：0x450e84
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_hpack_static_table_init(undefined4 param_1)

{
  int iVar1;
  int local_14;

  iVar1 = aws_hash_table_init(&DAT_0068970c,param_1,0x3d,0x450dff,0x450e3b,0,0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("AWS_OP_SUCCESS == result",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack.c"
                     ,0x52);
  }
  iVar1 = aws_hash_table_init(&DAT_00689710,param_1,0x3d,aws_hash_byte_cursor_ptr,aws_byte_cursor_eq
                              ,0,0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("AWS_OP_SUCCESS == result",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack.c"
                     ,0x5c);
  }
  local_14 = 0x3d;
  while( true ) {
    if (local_14 == 0) {
      return;
    }
    iVar1 = aws_hash_table_put(&DAT_0068970c,s_static_header_table + local_14 * 0x14,local_14,0);
    if (iVar1 != 0) break;
    iVar1 = aws_hash_table_put(&DAT_00689710,s_static_header_table_name_only + local_14 * 8,local_14
                               ,0);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("AWS_OP_SUCCESS == result",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack.c"
                       ,0x66);
    }
    local_14 = local_14 + -1;
  }
                    /* WARNING: Subroutine does not return */
  aws_fatal_assert("AWS_OP_SUCCESS == result",
                   "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/hpack.c"
                   ,0x62);
}
