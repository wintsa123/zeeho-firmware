// 功能：解析 ECS 凭证响应并结束请求：为缓冲补 NUL 后按 AccessKeyId/SecretAccessKey/Token/Expiration 解析 JSON，记录成功或失败并回调用户，最后清理上下文与凭证。
// 名称：FUN_0041608e
// 地址：0x41608e
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0041608e(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *local_4c;
  char *pcStack_48;
  char *local_44;
  char *local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 local_34;
  undefined2 uStack_32;
  undefined4 local_30;
  undefined4 uStack_2c;
  int *local_28;
  int *local_24;
  int *local_20;
  int local_1c;

  local_1c = 0;
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_4c = "AccessKeyId";
  pcStack_48 = "SecretAccessKey";
  local_44 = "Token";
  local_40 = "Expiration";
  _local_34 = CONCAT22((short)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc)
                              >> 0x10),0x101);
  iVar1 = aws_byte_buf_append_null_terminator(param_1 + 6);
  if (iVar1 == 0) {
    uVar3 = *param_1;
    aws_byte_cursor_from_buf(&local_30,param_1 + 6);
    local_1c = aws_parse_credentials_from_json_document(uVar3,local_30,uStack_2c,&local_4c);
  }
  else {
    local_20 = (int *)aws_logger_get();
    if ((local_20 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x1802), 1 < uVar2)) {
      (**(code **)*local_20)
                (local_20,2,0x1802,
                 "(id=%p) ECS credentials provider failed to add null terminating char to resulting buffer."
                 ,param_1[1]);
    }
  }
  if (local_1c == 0) {
    if (param_1[0xb] == 0) {
      uVar3 = aws_last_error();
      param_1[0xb] = uVar3;
      if (param_1[0xb] == 0) {
        param_1[0xb] = 0x180d;
      }
    }
    local_24 = (int *)aws_logger_get();
    if ((local_24 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_24 + 4))(local_24,0x1802), 2 < uVar2)) {
      pcVar4 = *(code **)*local_24;
      uVar5 = param_1[1];
      uVar6 = param_1[0xb];
      uVar3 = aws_error_str(param_1[0xb]);
      (*pcVar4)(local_24,3,0x1802,
                "(id=%p) ECS credentials provider failed to query instance role credentials with error %d(%s)"
                ,uVar5,uVar6,uVar3);
    }
  }
  else {
    local_28 = (int *)aws_logger_get();
    if ((local_28 != (int *)0x0) &&
       (uVar2 = (**(code **)(*local_28 + 4))(local_28,0x1802), 3 < uVar2)) {
      (**(code **)*local_28)
                (local_28,4,0x1802,
                 "(id=%p) ECS credentials provider successfully queried instance role credentials",
                 param_1[1]);
    }
  }
  (*(code *)param_1[2])(local_1c,param_1[0xb],param_1[3]);
  FUN_00415f78(param_1);
  aws_credentials_release(local_1c);
  return;
}
