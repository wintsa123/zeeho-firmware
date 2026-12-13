// 功能：功能未能确认；可见对 aws_byte_buf_reserve_relative、aws_byte_cursor_read_u8 的调用。
// 名称：aws_byte_buf_append_decoding_uri
// 地址：0x571acc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_byte_buf_append_decoding_uri(int *param_1,undefined4 *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char local_11;
  undefined4 local_10;
  undefined4 uStack_c;

  iVar2 = aws_byte_buf_reserve_relative(param_1,*param_2);
  if (iVar2 == 0) {
    local_10 = *param_2;
    uStack_c = param_2[1];
    while (iVar2 = aws_byte_cursor_read_u8(&local_10,&local_11), iVar2 != 0) {
      if ((local_11 == '%') &&
         (cVar1 = aws_byte_cursor_read_hex_u8(&local_10,&local_11), cVar1 != '\x01')) {
        uVar3 = FUN_00570704(0x24);
        return uVar3;
      }
      iVar2 = *param_1;
      *param_1 = iVar2 + 1;
      *(char *)(iVar2 + param_1[1]) = local_11;
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
