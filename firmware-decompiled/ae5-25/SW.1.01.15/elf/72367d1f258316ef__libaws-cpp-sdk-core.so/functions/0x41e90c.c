// 功能：功能未能确认；可见对 aws_credentials_get_secret_access_key、aws_byte_buf_init 的调用。
// 名称：FUN_0041e90c
// 地址：0x41e90c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0041e90c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c [8];
  int local_14 [2];
  int local_c;

  aws_credentials_get_secret_access_key(local_14,param_3);
  local_c = *(int *)(DAT_006728d4 + 4) + local_14[0];
  iVar1 = aws_byte_buf_init(param_1,param_2,local_c);
  if (iVar1 == 0) {
    aws_byte_cursor_from_string(auStack_1c,DAT_006728d4);
    iVar1 = aws_byte_buf_append(param_1,auStack_1c);
    if (iVar1 == 0) {
      iVar1 = aws_byte_buf_append(param_1,local_14);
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
  return uVar2;
}
