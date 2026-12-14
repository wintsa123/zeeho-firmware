// 功能：构造 SigV4 Authorization 值前缀：算法名、Credential=AKID/credential_scope、SignedHeaders 和 Signature= 字段。
// 名称：FUN_0040feec
// 地址：0x40feec
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0040feec(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  undefined1 auStack_10 [8];

  iVar1 = FUN_0040d11c(param_1,param_2);
  if (iVar1 == 0) {
    aws_byte_cursor_from_string(auStack_10,DAT_006725f0);
    iVar1 = aws_byte_buf_append_dynamic(param_2,auStack_10);
    if (iVar1 == 0) {
      aws_credentials_get_access_key_id(auStack_18,*(undefined4 *)(param_1 + 0xac));
      iVar1 = aws_byte_buf_append_dynamic(param_2,auStack_18);
      if (iVar1 == 0) {
        iVar1 = aws_byte_buf_append_byte_dynamic(param_2,0x2f);
        if (iVar1 == 0) {
          aws_byte_cursor_from_buf(auStack_20,param_1 + 0x130);
          iVar1 = aws_byte_buf_append_dynamic(param_2,auStack_20);
          if (iVar1 == 0) {
            aws_byte_cursor_from_string(auStack_28,DAT_006725f4);
            iVar1 = aws_byte_buf_append_dynamic(param_2,auStack_28);
            if (iVar1 == 0) {
              aws_byte_cursor_from_buf(auStack_30,param_1 + 0x100);
              iVar1 = aws_byte_buf_append_dynamic(param_2,auStack_30);
              if (iVar1 == 0) {
                aws_byte_cursor_from_string(auStack_38,DAT_006725f8);
                iVar1 = aws_byte_buf_append_dynamic(param_2,auStack_38);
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
