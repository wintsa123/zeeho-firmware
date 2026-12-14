// 功能：构建最终 Authorization 值：初始化缓冲，SigV4 时拼接 Credential/SignedHeaders 前缀，计算签名并追加，记录到 signing_result 属性列表。
// 名称：aws_signing_build_authorization_value
// 地址：0x410030
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_signing_build_authorization_value(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined1 auStack_30 [8];
  uint local_28;
  undefined4 local_24;
  int *local_18;
  undefined4 local_14;

  if (param_1[0x3c] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("state->string_to_sign.len > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                     ,0x9b0);
  }
  if (param_1[0x4c] == 0) {
                    /* WARNING: Subroutine does not return */
    aws_fatal_assert("state->credential_scope.len > 0",
                     "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-auth/source/aws_signing.c"
                     ,0x9b1);
  }
  local_14 = 0xffffffff;
  iVar1 = aws_byte_buf_init(&local_28,*param_1,0x200);
  if ((iVar1 == 0) &&
     (((iVar1 = FUN_0040cf88(param_1[6]), iVar1 == 0 ||
       (iVar1 = FUN_0040feec(param_1,&local_28), iVar1 == 0)) &&
      (iVar1 = s_calculate_signature_value(param_1), iVar1 == 0)))) {
    aws_byte_cursor_from_buf(auStack_30,param_1 + 0x58);
    iVar1 = aws_byte_buf_append_dynamic(&local_28,auStack_30);
    if ((iVar1 == 0) && (iVar1 = FUN_0040fdfc(param_1,&local_28), iVar1 == 0)) {
      local_18 = (int *)aws_logger_get();
      if ((local_18 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_18 + 4))(local_18,0x1803), 3 < uVar2)) {
        pcVar4 = *(code **)*local_18;
        uVar5 = param_1[1];
        uVar3 = aws_signing_algorithm_to_string(param_1[5]);
        (*pcVar4)(local_18,4,0x1803,
                  "(id=%p) Http request successfully built final authorization value via algorithm %s, with contents \n%.*s\n"
                  ,uVar5,uVar3,local_28 & ~((int)local_28 >> 0x1f),local_24);
      }
      local_14 = 0;
    }
  }
  aws_byte_buf_clean_up(&local_28);
  return local_14;
}
