// 功能：功能未能确认；可见对 aws_mutex_lock、aws_tls_key_operation_get_type 的调用。
// 名称：s_aws_pkcs11_tls_op_handler_do_operation
// 地址：0x470d64
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void s_aws_pkcs11_tls_op_handler_do_operation(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_4c [16];
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  int *local_24;
  int local_20;
  char local_19;

  local_20 = *param_1;
  memset(auStack_4c,0,0x10);
  aws_mutex_lock(local_20 + 0x1c);
  local_19 = '\0';
  iVar1 = aws_tls_key_operation_get_type(param_2);
  if (iVar1 == 1) {
    uVar8 = *(undefined4 *)(local_20 + 0x18);
    uVar10 = *(undefined4 *)(local_20 + 0x38);
    uVar9 = *(undefined4 *)(local_20 + 0x3c);
    uVar7 = *(undefined4 *)(local_20 + 0x40);
    aws_tls_key_operation_get_input(&local_34,param_2);
    uVar5 = *(undefined4 *)(local_20 + 0x14);
    uVar3 = aws_tls_key_operation_get_digest_algorithm(param_2);
    uVar4 = aws_tls_key_operation_get_signature_algorithm(param_2);
    iVar1 = aws_pkcs11_lib_sign(uVar8,uVar10,uVar9,uVar7,local_34,uStack_30,uVar5,uVar3,uVar4,
                                auStack_4c);
  }
  else {
    if (iVar1 != 2) {
      local_24 = (int *)aws_logger_get();
      if ((local_24 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x40e), 1 < uVar2)) {
        pcVar6 = *(code **)*local_24;
        uVar3 = aws_tls_key_operation_get_type(param_2);
        (*pcVar6)(local_24,2,0x40e,"PKCS11 Handler %p: Unknown TLS key operation with value of %u",
                  param_1,uVar3);
      }
      FUN_00470cfc(0x26);
      goto LAB_00470ea8;
    }
    uVar4 = *(undefined4 *)(local_20 + 0x18);
    uVar7 = *(undefined4 *)(local_20 + 0x38);
    uVar9 = *(undefined4 *)(local_20 + 0x3c);
    uVar3 = *(undefined4 *)(local_20 + 0x40);
    aws_tls_key_operation_get_input(&local_3c,param_2);
    iVar1 = aws_pkcs11_lib_decrypt
                      (uVar4,uVar7,uVar9,uVar3,local_3c,uStack_38,*(undefined4 *)(local_20 + 0x14),
                       auStack_4c);
  }
  if (iVar1 == 0) {
    local_19 = '\x01';
  }
LAB_00470ea8:
  aws_mutex_unlock(local_20 + 0x1c);
  if (local_19 == '\0') {
    uVar3 = aws_last_error();
    aws_tls_key_operation_complete_with_error(param_2,uVar3);
  }
  else {
    aws_byte_cursor_from_buf(&local_2c,auStack_4c);
    aws_tls_key_operation_complete(param_2,local_2c,uStack_28);
  }
  aws_byte_buf_clean_up(auStack_4c);
  return;
}
