// 功能：功能未能确认；可见对 aws_get_prefix_to_rsa_sig、aws_byte_buf_init 的调用。
// 名称：FUN_00474230
// 地址：0x474230
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_00474230(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,int param_8,undefined4 param_9)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined1 auStack_44 [16];
  int local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  int *local_24;
  int *local_20;
  char local_19;

  if (param_8 == 1) {
    iVar3 = aws_get_prefix_to_rsa_sig(param_7,&local_34);
    if (iVar3 == 0) {
      local_19 = '\0';
      aws_byte_buf_init(auStack_44,param_6,param_4 + local_34);
      aws_byte_buf_write_from_whole_cursor(auStack_44,local_34,uStack_30);
      aws_byte_buf_write_from_whole_cursor(auStack_44,param_4,param_5);
      aws_byte_cursor_from_buf(&local_2c,auStack_44);
      iVar3 = FUN_00474064(param_1,param_2,param_3,1,0,0,local_2c,uStack_28,param_6,param_9);
      if (iVar3 == 0) {
        local_19 = '\x01';
      }
      else {
        aws_byte_buf_clean_up(param_9);
      }
      aws_byte_buf_clean_up(auStack_44);
      if (local_19 == '\0') {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar1 = (**(code **)(*local_20 + 4))(local_20,0x40e), 1 < uVar1)) {
        pcVar5 = *(code **)*local_20;
        uVar2 = aws_tls_hash_algorithm_str(param_7);
        uVar4 = aws_last_error();
        uVar4 = aws_error_name(uVar4);
        (*pcVar5)(local_20,2,0x40e,
                  "id=%p session=%lu: Unsupported digest \'%s\' for PKCS#11 RSA signing. Supported digests are: SHA1, SHA256, SHA384 and SHA512. AWS error: %s"
                  ,param_1,param_2,uVar2,uVar4);
      }
      uVar2 = 0xffffffff;
    }
  }
  else {
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar1 = (**(code **)(*local_24 + 4))(local_24,0x40e), 1 < uVar1)) {
      pcVar5 = *(code **)*local_24;
      uVar2 = aws_tls_signature_algorithm_str(param_8);
      (*pcVar5)(local_24,2,0x40e,
                "id=%p session=%lu: Signature algorithm \'%s\' is currently unsupported for PKCS#11 RSA keys. Supported algorithms are: RSA"
                ,param_1,param_2,uVar2);
    }
    uVar2 = FUN_004710b0(0x430);
  }
  return uVar2;
}
