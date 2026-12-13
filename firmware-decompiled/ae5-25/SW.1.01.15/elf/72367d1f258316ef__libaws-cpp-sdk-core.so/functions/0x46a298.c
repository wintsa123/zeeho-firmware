// 功能：功能未能确认；可见对 aws_byte_cursor_from_string、aws_byte_cursor_split_on_char 的调用。
// 名称：FUN_0046a298
// 地址：0x46a298
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0046a298(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  size_t local_58;
  void *local_54;
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [20];
  undefined1 auStack_34 [32];
  uint local_14;
  uint local_10;
  uint local_c;

  local_10 = *param_3;
  *param_3 = 0;
  memset(auStack_34,0,0x20);
  aws_byte_cursor_from_string(auStack_50,param_1);
  FUN_0046755a(auStack_48,auStack_34,4,8);
  iVar1 = aws_byte_cursor_split_on_char(auStack_50,0x3b,auStack_48);
  if (iVar1 == 0) {
    local_14 = FUN_00467838(auStack_48);
    if (local_14 == 0) {
      FUN_004672f0(0x409);
      uVar2 = 0xffffffff;
    }
    else {
      for (local_c = 0; (local_c < local_14 && (local_c < local_10)); local_c = local_c + 1) {
        memset(&local_58,0,8);
        iVar1 = FUN_00467900(auStack_48,&local_58,local_c);
        if (iVar1 != 0) {
          FUN_004672f0(0x409);
          return 0xffffffff;
        }
        if ((local_54 == (void *)0x0) || (local_58 == 0)) {
                    /* WARNING: Subroutine does not return */
          aws_fatal_assert("cursor.ptr && cursor.len > 0",
                           "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-io/source/s2n/s2n_tls_channel_handler.c"
                           ,0x472);
        }
        memcpy((void *)(local_c * 0x80 + param_2),local_54,local_58);
        *param_3 = *param_3 + 1;
      }
      uVar2 = 0;
    }
  }
  else {
    FUN_004672f0(0x409);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
