// 功能：判断字符串是否为合法 IPv6 地址；入参 param_1、param_2、param_3，主要调用 FUN_00554a38、FUN_00554a72、aws_byte_cursor_advance、aws_byte_cursor_next_split，返回布尔判断结果。
// 名称：aws_is_ipv6
// 地址：0x554ae4
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

bool aws_is_ipv6(int param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_40 [15];
  char local_31;
  int local_30;
  undefined4 uStack_2c;
  undefined8 local_24;
  undefined8 local_1c;
  char local_13;
  char local_12;
  byte local_11;

  if (param_1 != 0) {
    local_31 = param_3;
    local_30 = param_1;
    uStack_2c = param_2;
    if (param_3 != '\0') {
      cVar1 = FUN_00554a38(param_1,param_2,0x5b);
      if ((cVar1 != '\x01') || (cVar1 = FUN_00554a72(local_30,uStack_2c,0x5d), cVar1 != '\x01')) {
        return false;
      }
      aws_byte_cursor_advance(auStack_40,&local_30,1);
      local_30 = local_30 + -1;
    }
    local_1c = 0;
    local_13 = aws_byte_cursor_next_split(&local_30,0x25,&local_1c);
    if (local_13 != '\x01') {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("is_split",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-sdkutils/source/endpoints_util.c"
                       ,0x65);
    }
    if ((uint)local_1c != 0) {
      iVar2 = FUN_00554a38((uint)local_1c,local_1c._4_4_,0x3a);
      if (iVar2 == 0) {
        iVar2 = FUN_00554a72((uint)local_1c,local_1c._4_4_,0x3a);
        if ((iVar2 == 0) &&
           (cVar1 = aws_byte_cursor_satisfies_pred(&local_1c,0x554ab3), cVar1 == '\x01')) {
          local_11 = 0;
          local_12 = '\0';
          local_24 = 0;
          while (iVar2 = aws_byte_cursor_next_split(&local_1c,0x3a,&local_24), iVar2 != 0) {
            local_11 = local_11 + 1;
            if (((8 < local_11) || (4 < (uint)local_24)) ||
               ((local_12 != '\0' && ((uint)local_24 == 0)))) {
              return false;
            }
            if ((local_12 == '\0') && ((uint)local_24 != 0)) {
              local_12 = '\0';
            }
            else {
              local_12 = '\x01';
            }
          }
          iVar2 = aws_byte_cursor_next_split(&local_30,0x25,&local_1c);
          if ((iVar2 != 0) &&
             ((((local_31 != '\0' &&
                (((uint)local_1c < 3 ||
                 (cVar1 = aws_byte_cursor_starts_with(&local_1c,&DAT_00687960), cVar1 != '\x01'))))
               || ((local_31 != '\x01' && ((uint)local_1c == 0)))) ||
              (cVar1 = aws_byte_cursor_satisfies_pred(&local_1c,aws_isalnum), cVar1 != '\x01')))) {
            return false;
          }
          if (local_12 == '\0') {
            return local_11 == 8;
          }
          return local_11 < 7;
        }
      }
    }
  }
  return false;
}
