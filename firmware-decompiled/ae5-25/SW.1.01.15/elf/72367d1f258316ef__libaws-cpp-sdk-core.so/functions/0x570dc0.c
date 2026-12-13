// 功能：功能未能确认；可见对 aws_byte_buf_init_copy_from_cursor 的调用。
// 名称：aws_uri_init_parse
// 地址：0x570dc0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_uri_init_parse(undefined4 *param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  memset(param_1,0,100);
  *param_1 = 100;
  param_1[1] = param_2;
  iVar1 = aws_byte_buf_init_copy_from_cursor(param_1 + 2,param_2,*param_3,param_3[1]);
  if (iVar1 == 0) {
    uVar2 = FUN_00570d50(param_1);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
