// 功能：按字符串游标解析 URI：清零并初始化 100 字节 URI，复制输入字节到内部缓冲，调用 FUN_00570d50 完成解析，分配失败返回 -1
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
