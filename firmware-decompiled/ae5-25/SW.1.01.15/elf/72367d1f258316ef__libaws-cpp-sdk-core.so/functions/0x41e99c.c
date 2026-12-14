// 功能：由 AWS 凭据派生 ECDSA P-256 私钥：取 access key/secret key 构造派生输入，以计数器递增生成 HMAC-SHA256 候选并调整到曲线阶范围内，成功则创建密钥对；临时缓冲用 secure cleanup 清零。
// 名称：aws_ecc_key_pair_new_ecdsa_p256_key_from_aws_credentials
// 地址：0x41e99c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_ecc_key_pair_new_ecdsa_p256_key_from_aws_credentials(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [16];
  int local_28 [2];
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  char local_d;
  undefined4 local_c;

  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0041e56c(0x22);
    local_c = 0;
  }
  else {
    local_c = 0;
    memset(auStack_38,0,0x10);
    memset(auStack_48,0,0x10);
    memset(auStack_58,0,0x10);
    memset(auStack_68,0,0x10);
    aws_credentials_get_access_key_id(local_28,param_2);
    local_18 = local_28[0];
    local_1c = local_28[0] + 0x20;
    iVar2 = aws_byte_buf_init(auStack_38,param_1,local_1c);
    if ((iVar2 == 0) && (iVar2 = aws_byte_buf_init(auStack_48,param_1,0x20), iVar2 == 0)) {
      local_20 = aws_ecc_key_coordinate_byte_size_from_curve_name(0);
      if (local_20 != 0x20) {
                    /* WARNING: Subroutine does not return */
        aws_fatal_assert("key_length == AWS_SHA256_LEN",
                         "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/key_derivation.c"
                         ,0x14a);
      }
      iVar2 = aws_byte_buf_init(auStack_58,param_1,0x20);
      if ((iVar2 == 0) && (iVar2 = FUN_0041e90c(auStack_68,param_1,param_2), iVar2 == 0)) {
        aws_byte_cursor_from_buf(auStack_70,auStack_68);
        local_d = '\x01';
        local_14 = 1;
        while ((cVar1 = local_d, local_14 == 1 && (local_d != -1))) {
          local_d = local_d + '\x01';
          iVar2 = FUN_0041e586(auStack_38,param_2,cVar1);
          if (iVar2 != 0) break;
          aws_byte_buf_reset(auStack_48,1);
          aws_byte_cursor_from_buf(auStack_78,auStack_38);
          iVar2 = aws_sha256_hmac_compute(param_1,auStack_70,auStack_78,auStack_48,0);
          if (iVar2 != 0) break;
          local_14 = FUN_0041e864(auStack_58,auStack_48);
        }
        if (local_14 == 0) {
          aws_byte_cursor_from_buf(auStack_80,auStack_58);
          local_c = aws_ecc_key_pair_new_from_private_key(param_1,0,auStack_80);
        }
      }
    }
    aws_byte_buf_clean_up_secure(auStack_68);
    aws_byte_buf_clean_up_secure(auStack_58);
    aws_byte_buf_clean_up_secure(auStack_48);
    aws_byte_buf_clean_up(auStack_38);
  }
  return local_c;
}
