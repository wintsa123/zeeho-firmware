// 功能：功能未能确认；可见对 aws_tls_ctx_options_init_default_client、aws_fatal_assert 的调用。
// 名称：aws_tls_ctx_options_init_client_mtls_with_custom_key_operations
// 地址：0x46e4ac
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_tls_ctx_options_init_client_mtls_with_custom_key_operations
          (int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  aws_tls_ctx_options_init_default_client(param_1,param_2);
  if (param_3 == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("custom != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/tls_channel_handler.c"
                     ,0x9b);
  }
  if (*(int *)(param_3 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("custom->vtable != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/tls_channel_handler.c"
                     ,0x9c);
  }
  if (**(int **)(param_3 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("custom->vtable->on_key_operation != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/tls_channel_handler.c"
                     ,0x9d);
  }
  uVar1 = aws_custom_key_op_handler_acquire(param_3);
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  if (param_4 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("cert_file_contents != ((void *)0)",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/tls_channel_handler.c"
                     ,0xa3);
  }
  aws_byte_buf_init_copy_from_cursor(param_1 + 0x24,param_2,*param_4,param_4[1]);
  iVar2 = aws_sanitize_pem(param_1 + 0x24,param_2);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    piVar3 = (int *)aws_logger_get();
    if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x404), 1 < uVar4)) {
      (**(code **)*piVar3)
                (piVar3,2,0x404,"static: Invalid certificate. File must contain PEM encoded data");
    }
    aws_tls_ctx_options_clean_up(param_1);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
