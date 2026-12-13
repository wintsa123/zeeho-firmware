// 功能：功能未能确认；可见对 aws_tls_ctx_options_init_default_client、aws_byte_buf_init_copy_from_cursor 的调用。
// 名称：aws_tls_ctx_options_init_client_mtls
// 地址：0x46e2b2
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_tls_ctx_options_init_client_mtls
          (int param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;

  aws_tls_ctx_options_init_default_client(param_1,param_2);
  iVar1 = aws_byte_buf_init_copy_from_cursor(param_1 + 0x24,param_2,*param_3,param_3[1]);
  if (iVar1 == 0) {
    iVar1 = aws_sanitize_pem(param_1 + 0x24,param_2);
    if (iVar1 == 0) {
      iVar1 = aws_byte_buf_init_copy_from_cursor(param_1 + 0x34,param_2,*param_4,param_4[1]);
      if (iVar1 == 0) {
        iVar1 = aws_sanitize_pem(param_1 + 0x34,param_2);
        if (iVar1 == 0) {
          return 0;
        }
        piVar2 = (int *)aws_logger_get();
        if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x404), 1 < uVar3))
        {
          (**(code **)*piVar2)
                    (piVar2,2,0x404,
                     "static: Invalid private key. File must contain PEM encoded data");
        }
      }
    }
    else {
      piVar2 = (int *)aws_logger_get();
      if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x404), 1 < uVar3)) {
        (**(code **)*piVar2)
                  (piVar2,2,0x404,"static: Invalid certificate. File must contain PEM encoded data")
        ;
      }
    }
  }
  aws_tls_ctx_options_clean_up(param_1);
  return 0xffffffff;
}
