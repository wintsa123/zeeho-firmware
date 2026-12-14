// 功能：验证 SigV4A 授权签名：去填充并十六进制解码签名，对 string-to-sign 做 SHA256，再用 ECC 公钥验签。
// 名称：aws_validate_v4a_authorization_value
// 地址：0x410190
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_validate_v4a_authorization_value
          (undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5,
          undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 local_68;
  undefined4 uStack_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined1 auStack_4c [8];
  undefined1 auStack_44 [8];
  undefined1 auStack_3c [16];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  int *local_18;
  undefined4 local_14;

  local_60 = param_3;
  local_5c = param_4;
  local_58 = param_2;
  local_54 = param_1;
  local_18 = (int *)aws_logger_get();
  if ((local_18 != (int *)0x0) && (uVar1 = (**(code **)(*local_18 + 4))(local_18,0x1803), 4 < uVar1)
     ) {
    (**(code **)*local_18)
              (local_18,5,0x1803,
               "(id=%p) Verifying v4a auth value: \n%.*s\n\nusing string-to-sign: \n%.*s\n\n",
               local_58,param_5 & ~((int)param_5 >> 0x1f),param_6,
               local_60 & ~((int)local_60 >> 0x1f),local_5c);
  }
  aws_trim_padded_sigv4a_signature(&local_68,param_5,param_6);
  param_5 = local_68;
  param_6 = uStack_64;
  local_1c = 0;
  iVar2 = aws_hex_compute_decoded_len(local_68,&local_1c);
  if (iVar2 == 0) {
    local_14 = 0xffffffff;
    memset(&local_2c,0,0x10);
    memset(auStack_3c,0,0x10);
    iVar2 = aws_byte_buf_init(&local_2c,local_54,local_1c);
    if ((((iVar2 == 0) && (iVar2 = aws_byte_buf_init(auStack_3c,local_54,0x20), iVar2 == 0)) &&
        (iVar2 = aws_hex_decode(&param_5,&local_2c), iVar2 == 0)) &&
       (iVar2 = aws_sha256_compute(local_54,&local_60,auStack_3c,0), iVar2 == 0)) {
      aws_byte_cursor_from_array(auStack_44,local_28,local_2c);
      aws_byte_cursor_from_buf(auStack_4c,auStack_3c);
      iVar2 = aws_ecc_key_pair_verify_signature(local_58,auStack_4c,auStack_44);
      if (iVar2 == 0) {
        local_14 = 0;
      }
    }
    aws_byte_buf_clean_up(&local_2c);
    aws_byte_buf_clean_up(auStack_3c);
  }
  else {
    local_14 = 0xffffffff;
  }
  return local_14;
}
