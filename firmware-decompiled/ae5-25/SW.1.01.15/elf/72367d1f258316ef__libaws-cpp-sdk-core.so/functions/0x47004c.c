// 功能：功能未能确认；可见对 aws_byte_buf_init、aws_byte_cursor_from_buf 的调用。
// 名称：aws_sanitize_pem
// 地址：0x47004c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_sanitize_pem(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined4 local_3c;
  int local_38;
  undefined1 auStack_34 [8];
  uint local_2c;
  int local_28;
  int local_24 [4];
  char local_11;
  uint local_10;
  uint local_c;

  if (*param_1 == 0) {
    uVar1 = FUN_0046f76c(0x22);
  }
  else {
    iVar2 = aws_byte_buf_init(local_24,param_2,*param_1);
    if (iVar2 == 0) {
      aws_byte_cursor_from_buf(&local_2c,param_1);
      local_c = 0;
      for (local_10 = 0; local_10 < local_2c; local_10 = local_10 + 1) {
        local_11 = *(char *)(local_10 + local_28);
        if (local_c == 2) {
          if (local_11 == '-') {
            local_4c = 5;
            local_48 = local_10 + local_28;
            iVar2 = aws_byte_cursor_eq(&local_4c,&DAT_0065c0b0);
            if (iVar2 != 0) {
              local_c = 0;
              aws_byte_buf_append(local_24,&DAT_0065c0b0);
              local_10 = local_10 + 4;
              aws_byte_buf_append_byte_dynamic(local_24,10);
              goto LAB_004701f4;
            }
          }
          aws_byte_buf_append_byte_dynamic(local_24,local_11);
        }
        else if (local_c < 3) {
          if (local_c == 0) {
            if (local_11 == '-') {
              local_3c = 10;
              local_38 = local_10 + local_28;
              iVar2 = aws_byte_cursor_eq(&local_3c,&DAT_0065c0a0);
              if (iVar2 != 0) {
                local_c = 1;
                local_10 = local_10 - 1;
              }
            }
          }
          else if (local_c == 1) {
            if (local_11 == '-') {
              local_44 = 8;
              local_40 = local_10 + local_28;
              iVar2 = aws_byte_cursor_eq(&local_44,&DAT_0065c0a8);
              if (iVar2 != 0) {
                local_c = 2;
                aws_byte_buf_append(local_24,&DAT_0065c0a8);
                local_10 = local_10 + 7;
                goto LAB_004701f4;
              }
            }
            aws_byte_buf_append_byte_dynamic(local_24,local_11);
          }
        }
LAB_004701f4:
      }
      if (local_24[0] == 0) {
        FUN_0046f76c(0x22);
        aws_byte_buf_clean_up(local_24);
        uVar1 = 0xffffffff;
      }
      else {
        aws_byte_cursor_from_buf(auStack_34,local_24);
        aws_byte_buf_reset(param_1,1);
        aws_byte_buf_append_dynamic(param_1,auStack_34);
        aws_byte_buf_clean_up(local_24);
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}
