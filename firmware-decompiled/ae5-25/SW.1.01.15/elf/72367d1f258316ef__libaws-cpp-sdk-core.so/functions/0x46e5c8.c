// 功能：功能未能确认；可见对 aws_pkcs11_tls_op_handler_new、aws_string_new_from_cursor 的调用。
// 名称：aws_tls_ctx_options_init_client_mtls_with_pkcs11
// 地址：0x46e5c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_tls_ctx_options_init_client_mtls_with_pkcs11
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [16];
  int local_28;
  undefined4 local_24;
  int *local_20;
  int local_1c;
  undefined4 local_18;
  char local_11;

  local_1c = aws_pkcs11_tls_op_handler_new
                       (param_2,*param_3,param_3 + 1,param_3 + 4,param_3 + 6,param_3[3]);
  memset(auStack_38,0,0x10);
  local_11 = '\0';
  local_18 = 0xffffffff;
  if (local_1c != 0) {
    if ((param_3[0xb] == 0) || (param_3[9] == 0)) {
      if (param_3[0xb] == 0) {
        local_24 = aws_string_new_from_cursor(param_2,param_3 + 8);
        uVar2 = FUN_0046e186(local_24);
        local_28 = aws_byte_buf_init_from_file(auStack_38,param_2,uVar2);
        aws_string_destroy(local_24);
        if (local_28 == 0) {
          aws_byte_cursor_from_buf(auStack_40,auStack_38);
          local_18 = aws_tls_ctx_options_init_client_mtls_with_custom_key_operations
                               (param_1,param_2,local_1c,auStack_40);
          local_11 = '\x01';
        }
      }
      else {
        local_18 = aws_tls_ctx_options_init_client_mtls_with_custom_key_operations
                             (param_1,param_2,local_1c,param_3 + 10);
        local_11 = '\x01';
      }
    }
    else {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x404), 1 < uVar1)) {
        (**(code **)*local_20)
                  (local_20,2,0x404,
                   "static: Cannot use certificate AND certificate file path, only one can be set");
      }
      FUN_0046e16c(0x22);
    }
  }
  if (local_1c != 0) {
    aws_custom_key_op_handler_release(local_1c);
  }
  if (local_11 != '\x01') {
    aws_tls_ctx_options_clean_up(param_1);
  }
  aws_byte_buf_clean_up(auStack_38);
  if (local_11 == '\0') {
    local_18 = 0xffffffff;
  }
  return local_18;
}
