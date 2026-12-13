// 功能：功能未能确认；可见对 aws_fatal_assert、aws_credentials_get_secret_access_key 的调用。
// 名称：FUN_0040f800
// 地址：0x40f800
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040f800(undefined4 *param_1,int *param_2)

{
  int iVar1;
  undefined4 local_88;
  undefined4 uStack_84;
  int *local_80;
  undefined4 *local_7c;
  undefined1 auStack_74 [8];
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [8];
  undefined1 auStack_54 [8];
  int local_4c [2];
  undefined1 auStack_44 [16];
  undefined4 local_34 [4];
  undefined1 auStack_24 [16];
  undefined4 local_14;
  undefined4 *local_10;
  undefined4 local_c;

  local_80 = param_2;
  local_7c = param_1;
  if (*param_2 != 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("dest->len == 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                     ,0x86d);
  }
  local_10 = param_1 + 4;
  local_14 = *param_1;
  local_c = 0xffffffff;
  memset(auStack_24,0,0x10);
  memset(local_34,0,0x10);
  memset(auStack_44,0,0x10);
  aws_credentials_get_secret_access_key(local_4c,local_7c[0x2b]);
  iVar1 = aws_byte_buf_init(auStack_24,local_14,*(int *)(DAT_006725ec + 4) + local_4c[0]);
  if (((iVar1 == 0) && (iVar1 = aws_byte_buf_init(local_34,local_14,0x20), iVar1 == 0)) &&
     (iVar1 = aws_byte_buf_init(auStack_44,local_14,100), iVar1 == 0)) {
    aws_byte_cursor_from_string(auStack_54,DAT_006725ec);
    iVar1 = aws_byte_buf_append_dynamic(auStack_24,auStack_54);
    if (((iVar1 == 0) && (iVar1 = aws_byte_buf_append_dynamic(auStack_24,local_4c), iVar1 == 0)) &&
       (iVar1 = aws_date_time_to_utc_time_short_str(local_10 + 7,2,auStack_44), iVar1 == 0)) {
      aws_byte_cursor_from_buf(auStack_5c,auStack_44);
      aws_byte_cursor_from_buf(auStack_64,auStack_24);
      iVar1 = aws_sha256_hmac_compute(local_14,auStack_64,auStack_5c,local_34,0);
      if (iVar1 == 0) {
        aws_byte_cursor_from_buf(&local_6c,local_34);
        local_34[0] = 0;
        iVar1 = aws_sha256_hmac_compute(local_14,&local_6c,local_10 + 3,local_34,0);
        if (iVar1 == 0) {
          aws_byte_cursor_from_buf(&local_88,local_34);
          local_6c = local_88;
          uStack_68 = uStack_84;
          local_34[0] = 0;
          iVar1 = aws_sha256_hmac_compute(local_14,&local_6c,local_10 + 5,local_34,0);
          if (iVar1 == 0) {
            aws_byte_cursor_from_buf(&local_88,local_34);
            local_6c = local_88;
            uStack_68 = uStack_84;
            aws_byte_cursor_from_string(auStack_74,DAT_006725e8);
            iVar1 = aws_sha256_hmac_compute(local_14,&local_6c,auStack_74,local_80,0);
            if (iVar1 == 0) {
              local_c = 0;
            }
          }
        }
      }
    }
  }
  aws_byte_buf_clean_up_secure(auStack_24);
  aws_byte_buf_clean_up(local_34);
  aws_byte_buf_clean_up(auStack_44);
  return local_c;
}
