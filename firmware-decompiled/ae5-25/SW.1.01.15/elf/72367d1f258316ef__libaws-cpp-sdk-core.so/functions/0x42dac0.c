// 功能：chunked 解码器中处理 CRLF 结尾的行：对跨缓冲数据判断是否构成完整行，未构成时追加到内部动态字节缓冲，构成则去掉 CRLF 回调行解析函数；动态缓冲追加失败记录错误码 0x805 并返回 -1
// 名称：FUN_0042dac0
// 地址：0x42dac0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0042dac0(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  code *pcVar5;
  undefined4 uVar6;
  uint local_40;
  undefined4 uStack_3c;
  undefined4 *local_38;
  int local_34;
  uint local_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  int *local_20;
  undefined1 local_1b;
  char local_1a;
  char local_19;

  local_19 = *(int *)(param_1 + 4) != 0;
  local_24 = 0;
  local_38 = param_2;
  local_34 = param_1;
  local_1a = FUN_0042d9fe(param_1,*param_2,param_2[1],&local_24);
  aws_byte_cursor_advance(&local_2c,local_38,local_24);
  local_1b = local_19 != '\0' || local_1a != '\x01';
  if ((bool)local_1b) {
    iVar1 = aws_byte_buf_append_dynamic(local_34 + 4,&local_2c);
    if (iVar1 != 0) {
      local_20 = (int *)aws_logger_get();
      if ((local_20 != (int *)0x0) &&
         (uVar2 = (**(code **)(*local_20 + 4))(local_20,0x805), 1 < uVar2)) {
        pcVar5 = *(code **)*local_20;
        uVar6 = *(undefined4 *)(local_34 + 0x48);
        uVar3 = aws_last_error();
        uVar4 = aws_last_error();
        uVar4 = aws_error_name(uVar4);
        (*pcVar5)(local_20,2,0x805,"id=%p: Internal buffer write failed with error code %d (%s)",
                  uVar6,uVar3,uVar4);
      }
      return 0xffffffff;
    }
    aws_byte_cursor_from_buf(&local_40,local_34 + 4);
    local_2c = local_40;
    uStack_28 = uStack_3c;
  }
  if (local_1a == '\0') {
    uVar3 = 0;
  }
  else {
    if (local_2c < 2) {
                    /* WARNING: Subroutine does not return */
      aws_fatal_assert("line.len >= 2",
                       "/home/chenjian/11/downloadSDK/aws-sdk-cpp/crt/aws-crt-cpp/crt/aws-c-http/source/h1_decoder.c"
                       ,0x7b);
    }
    local_2c = local_2c - 2;
    uVar3 = (**(code **)(local_34 + 0x18))(local_34,local_2c,uStack_28);
  }
  return uVar3;
}
