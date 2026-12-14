// 功能：IMDS IAM 凭据 JSON 解析回调：拷贝响应、解析 AccessKeyId/SecretAccessKey/Token/Expiration 字段生成凭据对象并回调。
// 名称：FUN_0040a07a
// 地址：0x40a07a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_0040a07a(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *local_4c;
  char *pcStack_48;
  char *local_44;
  char *local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined2 local_34;
  undefined2 uStack_32;
  undefined1 auStack_30 [16];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 *local_18;
  undefined4 local_14;

  local_14 = 0;
  local_18 = param_3;
  memset(auStack_30,0,0x10);
  if ((((param_1 != 0) && (param_2 == 0)) &&
      (iVar1 = aws_byte_buf_init_copy(auStack_30,*local_18,param_1), iVar1 == 0)) &&
     (iVar1 = aws_byte_buf_append_null_terminator(auStack_30), iVar1 == 0)) {
    uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_4c = "AccessKeyId";
    pcStack_48 = "SecretAccessKey";
    local_44 = "Token";
    local_40 = "Expiration";
    _local_34 = CONCAT22((short)((uint)*(undefined4 *)
                                        ((undefined1  [16])0x0 + (undefined1  [16])0xc) >> 0x10),
                         0x101);
    uVar2 = *local_18;
    aws_byte_cursor_from_buf(&local_20,auStack_30);
    local_14 = aws_parse_credentials_from_json_document(uVar2,local_20,uStack_1c,&local_4c);
  }
  (*(code *)local_18[1])(local_14,param_2,local_18[2]);
  aws_credentials_release(local_14);
  aws_byte_buf_clean_up_secure(auStack_30);
  aws_mem_release(*local_18,local_18);
  return;
}
