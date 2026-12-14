// 功能：解析 GetCredentialsForIdentity 响应：从响应缓冲解析 JSON 对象，取 Credentials 子对象并按字段列表解析为 AWS 凭证，失败报 0x180c。
// 名称：FUN_00413cc8
// 地址：0x413cc8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_00413cc8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 uStack_20;
  int local_1c;
  int local_18;
  int local_14;

  local_14 = -1;
  uVar1 = *param_1;
  aws_byte_cursor_from_buf(&local_2c,param_1 + 0xd);
  local_18 = aws_json_value_new_from_string(uVar1,local_2c,uStack_28);
  if (local_18 != 0) {
    aws_byte_cursor_from_string(&local_24,DAT_00672614);
    local_1c = aws_json_value_get_from_object(local_18,local_24,uStack_20);
    if (local_1c != 0) {
      uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_48 = 0;
      local_3c = 0;
      uStack_38 = uStack_44;
      local_34 = local_40;
      local_48 = FUN_004138f0(DAT_00672618);
      uStack_44 = FUN_004138f0(DAT_0067261c);
      local_40 = FUN_004138f0(DAT_00672620);
      local_3c = FUN_004138f0(DAT_00672624);
      local_34 = 1;
      local_30 = CONCAT22(local_30._2_2_,0x101);
      uVar1 = aws_parse_credentials_from_aws_json_object(*param_1,local_1c,&local_48);
      param_1[0xc] = uVar1;
      if (param_1[0xc] != 0) {
        local_14 = 0;
      }
    }
  }
  aws_json_value_destroy(local_18);
  if (local_14 != 0) {
    FUN_00412f50(0x180c);
  }
  return local_14;
}
