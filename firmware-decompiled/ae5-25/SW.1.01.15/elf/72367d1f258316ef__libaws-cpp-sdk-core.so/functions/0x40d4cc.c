// 功能：功能未能确认；可见对 aws_byte_cursor_split_on_char、aws_byte_buf_append_byte_dynamic 的调用。
// 名称：FUN_0040d4cc
// 地址：0x40d4cc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040d4cc(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined1 auStack_58 [8];
  int local_50;
  char *local_4c;
  undefined1 auStack_48 [20];
  undefined1 auStack_34 [20];
  uint local_20;
  char local_19;
  uint local_18;
  uint local_14;
  uint local_10;
  undefined4 local_c;

  memset(auStack_34,0,0x14);
  memset(auStack_48,0,0x14);
  local_c = 0xffffffff;
  iVar1 = FUN_0040bee8(auStack_34,param_2,10,8);
  if ((iVar1 == 0) && (iVar1 = aws_byte_cursor_split_on_char(param_1,0x2f,auStack_34), iVar1 == 0))
  {
    local_18 = FUN_0040c384(auStack_34);
    iVar1 = FUN_0040bee8(auStack_48,param_2,local_18,8);
    if (iVar1 == 0) {
      for (local_10 = 0; local_10 < local_18; local_10 = local_10 + 1) {
        memset(&local_50,0,8);
        iVar1 = FUN_0040c44c(auStack_34,&local_50,local_10);
        if (iVar1 != 0) goto LAB_0040d6a6;
        if ((local_50 != 0) && ((local_50 != 1 || (*local_4c != '.')))) {
          if ((local_50 == 2) && ((*local_4c == '.' && (local_4c[1] == '.')))) {
            FUN_0040c27c(auStack_48);
          }
          else {
            FUN_0040c180(auStack_48,&local_50);
          }
        }
      }
      if ((*param_1 == 0) || (*(char *)(*param_1 + -1 + param_1[1]) != '/')) {
        local_19 = '\0';
      }
      else {
        local_19 = '\x01';
      }
      iVar1 = aws_byte_buf_append_byte_dynamic(param_3,0x2f);
      if (iVar1 == 0) {
        local_20 = FUN_0040c384(auStack_48);
        for (local_14 = 0; local_14 < local_20; local_14 = local_14 + 1) {
          memset(auStack_58,0,8);
          iVar1 = FUN_0040c44c(auStack_48,auStack_58,local_14);
          if (((iVar1 != 0) || (iVar1 = aws_byte_buf_append_dynamic(param_3,auStack_58), iVar1 != 0)
              ) || (((local_14 + 1 < local_20 || (local_19 != '\0')) &&
                    (iVar1 = aws_byte_buf_append_byte_dynamic(param_3,0x2f), iVar1 != 0))))
          goto LAB_0040d6a6;
        }
        local_c = 0;
      }
    }
  }
LAB_0040d6a6:
  FUN_0040c106(auStack_34);
  FUN_0040c106(auStack_48);
  return local_c;
}
