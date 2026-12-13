// 功能：功能未能确认；可见对 aws_logger_get、aws_tls_signature_algorithm_str 的调用。
// 名称：FUN_004745fc
// 地址：0x4745fc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
FUN_004745fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,undefined4 param_8)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;
  int local_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  int local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  uint local_54;
  int local_50;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  int *local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int local_24;
  uint local_20;
  char local_19;

  memset(&local_54,0,0x10);
  memset(&local_64,0,0x10);
  memset(&local_74,0,0x10);
  if (param_7 != 2) {
    local_34 = (int *)aws_logger_get();
    if ((local_34 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_34 + 4))(local_34,0x40e), 1 < uVar2)) {
      pcVar5 = *(code **)*local_34;
      uVar3 = aws_tls_signature_algorithm_str(param_7);
      (*pcVar5)(local_34,2,0x40e,
                "id=%p session=%lu: Signature algorithm \'%s\' is currently unsupported for PKCS#11 EC keys. Supported algorithms are: ECDSA"
                ,param_1,param_2,uVar3);
    }
    uVar3 = FUN_004710b0(0x430);
    return uVar3;
  }
  local_19 = '\0';
  iVar4 = FUN_00474064(param_1,param_2,param_3,0x1041,0,0,param_4,param_5,param_6,&local_54);
  if (iVar4 == 0) {
    if ((local_54 == 0) || ((local_54 & 1) != 0)) {
      local_30 = (int *)aws_logger_get();
      if ((local_30 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_30 + 4))(local_30,0x40e), 1 < uVar2)) {
        (**(code **)*local_30)
                  (local_30,2,0x40e,
                   "PKCS11 library returned an invalid length, unable to interpret ECDSA signature to encode correctly."
                  );
      }
      uVar3 = FUN_004710b0(0x494);
      return uVar3;
    }
    local_20 = local_54 >> 1;
    aws_byte_buf_init(&local_64,param_6,local_20 + 4);
    aws_byte_buf_init(&local_74,param_6,local_20 + 4);
    aws_byte_cursor_from_array(&local_44,local_50,local_20);
    iVar4 = aws_pkcs11_asn1_enc_ubigint(&local_64,local_44,uStack_40);
    if (iVar4 == 0) {
      aws_byte_cursor_from_array(&local_3c,local_50 + local_20,local_20);
      iVar4 = aws_pkcs11_asn1_enc_ubigint(&local_74,local_3c,uStack_38);
      if (iVar4 == 0) {
        local_24 = local_74 + local_64;
        aws_byte_buf_init(param_8,param_6,local_24 + 2);
        iVar4 = FUN_004743d8(param_8,0x30,local_24);
        if (iVar4 == 0) {
          cVar1 = aws_byte_buf_write_from_whole_buffer
                            (param_8,local_64,uStack_60,uStack_5c,local_58);
          if (cVar1 != '\x01') {
            local_2c = (int *)aws_logger_get();
            if ((local_2c != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_2c + 4))(local_2c,0x40e), 1 < uVar2)) {
              (**(code **)*local_2c)
                        (local_2c,2,0x40e,
                         "Insufficient buffer to ASN.1 (DER) encode ECDSA signature R-part.");
            }
            uVar3 = FUN_004710b0(0x494);
            return uVar3;
          }
          cVar1 = aws_byte_buf_write_from_whole_buffer
                            (param_8,local_74,uStack_70,uStack_6c,local_68);
          if (cVar1 != '\x01') {
            local_28 = (int *)aws_logger_get();
            if ((local_28 != (int *)0x0) &&
               (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x40e), 1 < uVar2)) {
              (**(code **)*local_28)
                        (local_28,2,0x40e,
                         "Insufficient buffer to ASN.1 (DER) encode ECDSA signature S-part.");
            }
            uVar3 = FUN_004710b0(0x494);
            return uVar3;
          }
          local_19 = '\x01';
          goto LAB_004748ba;
        }
      }
    }
  }
  aws_byte_buf_clean_up(param_8);
LAB_004748ba:
  aws_byte_buf_clean_up(&local_54);
  aws_byte_buf_clean_up(&local_64);
  aws_byte_buf_clean_up(&local_74);
  if (local_19 == '\0') {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}
