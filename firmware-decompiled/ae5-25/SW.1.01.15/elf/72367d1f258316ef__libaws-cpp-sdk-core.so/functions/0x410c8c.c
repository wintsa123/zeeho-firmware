// 功能：获取 holder 令牌：仅令牌类型（1）且 +0x14 非空时返回其字节游标，否则空游标。
// 名称：aws_credentials_get_token
// 地址：0x410c8c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * aws_credentials_get_token(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = DAT_00689498;
  if ((*(int *)(param_2 + 0x10) == 1) && (*(int *)(param_2 + 0x14) != 0)) {
    aws_byte_cursor_from_string(param_1,*(undefined4 *)(param_2 + 0x14));
  }
  else {
    *param_1 = DAT_00689494;
    param_1[1] = uVar1;
  }
  return param_1;
}
