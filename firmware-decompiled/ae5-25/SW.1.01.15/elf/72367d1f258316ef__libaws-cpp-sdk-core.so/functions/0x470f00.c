// 功能：功能未能确认；可见对 aws_mem_calloc、aws_ref_count_init 的调用。
// 名称：aws_pkcs11_tls_op_handler_new
// 地址：0x470f00
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int aws_pkcs11_tls_op_handler_new
              (undefined4 param_1,int param_2,int param_3,int param_4,int param_5,undefined4 param_6
              )

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_2c;
  int *local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  char local_11;

  local_11 = '\0';
  local_24 = aws_mem_calloc(param_1,1,0x44);
  local_18 = 0;
  local_1c = 0;
  local_20 = 0;
  aws_ref_count_init(local_24 + 8,local_24,0x470d17);
  *(int *)local_24 = local_24;
  *(undefined **)(local_24 + 4) = &DAT_00674f08;
  *(undefined4 *)(local_24 + 0x14) = param_1;
  if (param_2 == 0) {
    FUN_00470cfc(0x22);
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_28 + 4))(local_28,0x40e), 1 < uVar1)) {
      (**(code **)*local_28)
                (local_28,2,0x40e,"PKCS11 Handler %p new: PKCS11 library is null",local_24);
    }
  }
  else {
    uVar2 = aws_pkcs11_lib_acquire(param_2);
    *(undefined4 *)(local_24 + 0x18) = uVar2;
    aws_mutex_init(local_24 + 0x1c);
    if (*(int *)(param_3 + 4) != 0) {
      local_18 = aws_string_new_from_cursor(param_1,param_3);
    }
    if (*(int *)(param_4 + 4) != 0) {
      local_1c = aws_string_new_from_cursor(param_1,param_4);
    }
    if (*(int *)(param_5 + 4) != 0) {
      local_20 = aws_string_new_from_cursor(param_1,param_5);
    }
    iVar3 = aws_pkcs11_lib_find_slot_with_token
                      (*(undefined4 *)(local_24 + 0x18),param_6,local_1c,&local_2c);
    if ((((iVar3 == 0) &&
         (iVar3 = aws_pkcs11_lib_open_session
                            (*(undefined4 *)(local_24 + 0x18),local_2c,local_24 + 0x38), iVar3 == 0)
         ) && (iVar3 = aws_pkcs11_lib_login_user
                                 (*(undefined4 *)(local_24 + 0x18),*(undefined4 *)(local_24 + 0x38),
                                  local_18), iVar3 == 0)) &&
       (iVar3 = aws_pkcs11_lib_find_private_key
                          (*(undefined4 *)(local_24 + 0x18),*(undefined4 *)(local_24 + 0x38),
                           local_20,local_24 + 0x3c,local_24 + 0x40), iVar3 == 0)) {
      local_11 = '\x01';
    }
  }
  if (local_18 != 0) {
    aws_string_destroy_secure(local_18);
  }
  if (local_1c != 0) {
    aws_string_destroy(local_1c);
  }
  if (local_20 != 0) {
    aws_string_destroy(local_20);
  }
  if (local_11 == '\0') {
    aws_custom_key_op_handler_release(local_24);
    local_24 = 0;
  }
  return local_24;
}
