// 功能：功能未能确认；可见对 aws_logger_get、aws_string_new_from_c_str 的调用。
// 名称：aws_tls_ctx_options_override_default_trust_store_from_path
// 地址：0x46ea4a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_tls_ctx_options_override_default_trust_store_from_path
          (undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int *local_20;
  int *local_1c;
  int *local_18;
  int local_14;

  local_14 = 0;
  memset(&local_30,0,0x10);
  if (param_2 != 0) {
    if (param_1[7] != 0) {
      local_18 = (int *)aws_logger_get();
      if ((local_18 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x404), 1 < uVar1)) {
        (**(code **)*local_18)
                  (local_18,2,0x404,"static: cannot override trust store multiple times");
      }
      FUN_0046e16c(0x26);
      goto LAB_0046ebaa;
    }
    local_14 = aws_string_new_from_c_str(*param_1,param_2);
    if (local_14 == 0) goto LAB_0046ebaa;
  }
  if (param_3 == 0) {
LAB_0046eb7a:
    if (param_2 != 0) {
      param_1[7] = local_14;
    }
    if (param_3 != 0) {
      param_1[3] = local_30;
      param_1[4] = uStack_2c;
      param_1[5] = uStack_28;
      param_1[6] = uStack_24;
    }
    return 0;
  }
  iVar2 = aws_tls_options_buf_is_set(param_1 + 3);
  if (iVar2 == 0) {
    iVar2 = aws_byte_buf_init_from_file(&local_30,*param_1,param_3);
    if (iVar2 == 0) {
      iVar2 = aws_sanitize_pem(&local_30,*param_1);
      if (iVar2 == 0) goto LAB_0046eb7a;
      local_1c = (int *)aws_logger_get();
      if ((local_1c != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_1c + 4))(local_1c,0x404), 1 < uVar1)) {
        (**(code **)*local_1c)
                  (local_1c,2,0x404,"static: Invalid CA file. File must contain PEM encoded data");
      }
    }
  }
  else {
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x404), 1 < uVar1)) {
      (**(code **)*local_20)(local_20,2,0x404,"static: cannot override trust store multiple times");
    }
    FUN_0046e16c(0x26);
  }
LAB_0046ebaa:
  aws_string_destroy_secure(local_14);
  aws_byte_buf_clean_up_secure(&local_30);
  return 0xffffffff;
}
