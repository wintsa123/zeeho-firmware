// 功能：构造 SigV4a 密钥派生材料：校验缓冲有效且终止符合法，重置缓冲后依次追加算法前缀、sigv4a 签名类型、NUL、access key id、指定终止字符与后缀，失败返回 -1。
// 名称：FUN_0041e586
// 地址：0x41e586
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041e586(undefined4 param_1,undefined4 param_2,char param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_30 [8];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [12];

  if ((param_3 == '\0') || (param_3 == -1)) {
    uVar2 = FUN_0041e56c(0x22);
  }
  else {
    cVar1 = aws_byte_buf_is_valid(param_1);
    if (cVar1 == '\x01') {
      aws_byte_buf_reset(param_1,0);
      aws_byte_cursor_from_string(auStack_18,DAT_006728c8);
      iVar3 = aws_byte_buf_append_dynamic(param_1,auStack_18);
      if (iVar3 == 0) {
        aws_byte_cursor_from_string(auStack_20,g_signature_type_sigv4a_http_request);
        iVar3 = aws_byte_buf_append(param_1,auStack_20);
        if (iVar3 == 0) {
          iVar3 = aws_byte_buf_append_byte_dynamic(param_1,0);
          if (iVar3 == 0) {
            aws_credentials_get_access_key_id(auStack_28,param_2);
            iVar3 = aws_byte_buf_append(param_1,auStack_28);
            if (iVar3 == 0) {
              iVar3 = aws_byte_buf_append_byte_dynamic(param_1,param_3);
              if (iVar3 == 0) {
                aws_byte_cursor_from_string(auStack_30,DAT_006728cc);
                iVar3 = aws_byte_buf_append_dynamic(param_1,auStack_30);
                if (iVar3 == 0) {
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
      uVar2 = FUN_0041e56c(0x22);
    }
  }
  return uVar2;
}
