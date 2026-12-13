// 功能：功能未能确认；可见对 aws_tls_options_buf_is_set、aws_byte_buf_init_copy_from_cursor 的调用。
// 名称：aws_tls_ctx_options_override_default_trust_store
// 地址：0x46ebf0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_tls_ctx_options_override_default_trust_store(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;

  iVar1 = aws_tls_options_buf_is_set(param_1 + 3);
  if (iVar1 == 0) {
    iVar1 = aws_byte_buf_init_copy_from_cursor(param_1 + 3,*param_1,*param_2,param_2[1]);
    if (iVar1 == 0) {
      iVar1 = aws_sanitize_pem(param_1 + 3,*param_1);
      if (iVar1 == 0) {
        return 0;
      }
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x404), 1 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,2,0x404,"static: Invalid CA file. File must contain PEM encoded data");
      }
    }
    aws_byte_buf_clean_up_secure(param_1 + 3);
    uVar4 = 0xffffffff;
  }
  else {
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x404), 1 < uVar3)) {
      (**(code **)*piVar2)(piVar2,2,0x404,"static: cannot override trust store multiple times");
    }
    uVar4 = FUN_0046e16c(0x26);
  }
  return uVar4;
}
