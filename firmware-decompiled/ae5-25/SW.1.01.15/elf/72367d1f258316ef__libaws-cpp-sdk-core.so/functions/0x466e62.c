// 功能：功能未能确认；可见对 aws_uuid_init、aws_fatal_assert 的调用。
// 名称：aws_socket_endpoint_init_local_address_for_test
// 地址：0x466e62
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void aws_socket_endpoint_init_local_address_for_test(char *param_1)

{
  int iVar1;
  uint local_50;
  char *local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  int iStack_28;
  undefined4 local_24;
  int iStack_20;
  undefined1 uStack_1c;
  undefined1 auStack_18 [16];

  iVar1 = aws_uuid_init(auStack_18);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_uuid_init(&uuid) == AWS_OP_SUCCESS",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                     ,0x777);
  }
  local_40 = 0;
  iStack_38 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_3c = 0;
  local_2c = 0;
  local_24 = 0;
  iStack_20 = iStack_38 << 8;
  uStack_1c = (undefined1)((uint)iStack_38 >> 0x18);
  iStack_28 = iStack_38;
  aws_byte_buf_from_empty_array(&local_50,&local_40,0x25);
  iVar1 = aws_uuid_to_str(auStack_18,&local_50);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("aws_uuid_to_str(&uuid, &uuid_buf) == AWS_OP_SUCCESS",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/posix/socket.c"
                     ,0x77a);
  }
  snprintf(param_1,0x6c,"testsock%.*s.sock",local_50 & ~((int)local_50 >> 0x1f),local_4c);
  return;
}
