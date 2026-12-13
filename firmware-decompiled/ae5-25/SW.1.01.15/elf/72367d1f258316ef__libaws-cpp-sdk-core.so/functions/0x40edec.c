// 功能：功能未能确认；可见对 aws_signable_get_property、aws_trim_padded_sigv4a_signature 的调用。
// 名称：FUN_0040edec
// 地址：0x40edec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040edec(undefined4 *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 *local_6c;
  undefined1 auStack_64 [8];
  undefined1 auStack_5c [8];
  undefined1 auStack_54 [8];
  uint local_4c [2];
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [16];
  undefined4 local_24;
  undefined4 uStack_20;
  int *local_1c;
  undefined4 *local_18;
  undefined4 local_14;

  local_14 = 0xffffffff;
  local_18 = param_1 + 0x5c;
  local_6c = param_1;
  memset(&local_24,0,8);
  iVar2 = aws_signable_get_property(local_6c[1],g_aws_previous_signature_property_name,&local_24);
  if (iVar2 == 0) {
    aws_trim_padded_sigv4a_signature(&local_78,local_24,uStack_20);
    local_24 = local_78;
    uStack_20 = uStack_74;
    iVar2 = aws_byte_buf_append_dynamic(local_18,&local_24);
    if (iVar2 == 0) {
      iVar2 = aws_byte_buf_append_byte_dynamic(local_18,10);
      if (iVar2 == 0) {
        memset(auStack_34,0,0x10);
        memset(auStack_44,0,0x10);
        iVar2 = aws_byte_buf_init(auStack_34,*local_6c,0xf);
        if (iVar2 == 0) {
          aws_byte_cursor_from_c_str(local_4c,":date");
          cVar1 = aws_byte_buf_write_u8(auStack_34,local_4c[0] & 0xff);
          if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
            aws_fatal_assert("aws_byte_buf_write_u8(&date_buffer, (uint8_t)header_name.len)",
                             "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                             ,0x709);
          }
          iVar2 = aws_byte_buf_append_dynamic(auStack_34,local_4c);
          if (iVar2 == 0) {
            cVar1 = aws_byte_buf_write_u8(auStack_34,8);
            if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
              aws_fatal_assert("aws_byte_buf_write_u8(&date_buffer, 8 )",
                               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                               ,0x70f);
            }
            uVar4 = aws_date_time_as_millis(local_6c + 0xb);
            cVar1 = aws_byte_buf_write_be64
                              (auStack_34,auStack_34,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20));
            if (cVar1 != '\x01') {
                    /* WARNING: Subroutine does not return */
              aws_fatal_assert("aws_byte_buf_write_be64(&date_buffer, (int64_t)aws_date_time_as_millis(&state->config.date))"
                               ,
                               "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                               ,0x710);
            }
            iVar2 = aws_byte_buf_init(auStack_44,*local_6c,0x20);
            if (iVar2 == 0) {
              aws_byte_cursor_from_buf(auStack_54,auStack_34);
              iVar2 = aws_sha256_compute(*local_6c,auStack_54,auStack_44,0);
              if (iVar2 == 0) {
                aws_byte_cursor_from_buf(auStack_5c,auStack_44);
                iVar2 = aws_hex_encode_append_dynamic(auStack_5c,local_18);
                if ((iVar2 == 0) &&
                   (iVar2 = aws_byte_buf_append_byte_dynamic(local_18,10), iVar2 == 0)) {
                  aws_byte_cursor_from_buf(auStack_64,local_6c + 0x48);
                  iVar2 = aws_byte_buf_append_dynamic(local_18,auStack_64);
                  if (iVar2 == 0) {
                    local_14 = 0;
                  }
                }
              }
            }
          }
        }
        aws_byte_buf_clean_up(auStack_34);
        aws_byte_buf_clean_up(auStack_44);
      }
      else {
        local_14 = 0xffffffff;
      }
    }
    else {
      local_14 = 0xffffffff;
    }
  }
  else {
    local_1c = (int *)aws_logger_get();
    if ((local_1c != (int *)0x0) &&
       (uVar3 = (**(code **)(*local_1c + 4))(local_1c,0x1803), 1 < uVar3)) {
      (**(code **)*local_1c)
                (local_1c,2,0x1803,"(id=%p) Event signable missing previous signature property",
                 local_6c[1]);
    }
    local_14 = FUN_0040bd84(0x1812);
  }
  return local_14;
}
