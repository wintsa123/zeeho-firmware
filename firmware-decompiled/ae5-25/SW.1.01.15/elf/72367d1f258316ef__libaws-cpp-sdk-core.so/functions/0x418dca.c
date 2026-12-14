// 功能：构造 AssumeRole 请求表单体：向字节缓冲依次追加固定前缀版本/动作/角色 ARN、ARN 的 URI 编码、RoleSessionName 字段及编码、DurationSeconds 字段与十进制值。
// 名称：FUN_00418dca
// 地址：0x418dca
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00418dca(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  int local_34;
  char acStack_2c [8];
  undefined1 auStack_24 [8];
  undefined1 auStack_1c [8];
  undefined4 local_14;
  undefined4 uStack_10;
  int local_c;

  local_c = *(int *)(param_1 + 0x10);
  local_38 = param_2;
  local_34 = param_1;
  aws_byte_cursor_from_c_str(&local_14,"Version=2011-06-15&Action=AssumeRole&RoleArn=");
  iVar1 = aws_byte_buf_append_dynamic(local_38,&local_14);
  if (iVar1 == 0) {
    aws_byte_cursor_from_string(auStack_1c,*(undefined4 *)(local_c + 4));
    iVar1 = aws_byte_buf_append_encoding_uri_param(local_38,auStack_1c);
    if (iVar1 == 0) {
      aws_byte_cursor_from_c_str(&local_40,"&RoleSessionName=");
      local_14 = local_40;
      uStack_10 = uStack_3c;
      iVar1 = aws_byte_buf_append_dynamic(local_38,&local_14);
      if (iVar1 == 0) {
        aws_byte_cursor_from_string(auStack_24,*(undefined4 *)(local_c + 8));
        iVar1 = aws_byte_buf_append_encoding_uri_param(local_38,auStack_24);
        if (iVar1 == 0) {
          aws_byte_cursor_from_c_str(&local_40,"&DurationSeconds=");
          local_14 = local_40;
          uStack_10 = uStack_3c;
          iVar1 = aws_byte_buf_append_dynamic(local_38,&local_14);
          if (iVar1 == 0) {
            memset(acStack_2c,0,6);
            snprintf(acStack_2c,6,"%u",(uint)*(ushort *)(local_c + 0xc));
            aws_byte_cursor_from_c_str(&local_40,acStack_2c);
            local_14 = local_40;
            uStack_10 = uStack_3c;
            iVar1 = aws_byte_buf_append_dynamic(local_38,&local_14);
            if (iVar1 == 0) {
              uVar2 = 0;
            }
            else {
              uVar2 = 0xffffffff;
            }
          }
          else {
            uVar2 = 0xffffffff;
          }
        }
        else {
          uVar2 = 0xffffffff;
        }
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
